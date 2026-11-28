<<<<<<< Updated upstream
#include<SFML/Graphics.hpp>
=======
<<<<<<< HEAD
﻿#include<SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
=======
#include<SFML/Graphics.hpp>
>>>>>>> 4d25b2cd37182a2482bc5febf43df8c1e2222b09
>>>>>>> Stashed changes
#include<cstdlib>  //random
#include<ctime>
#include <iostream>
using namespace std;


//sf refers sfml
//right now im doing this by random generated numbers, later it gotta be that shanzey's function passes me 0 or 1 continouky and i continousky 
//keep checking if the numbers update,

//happiness score. keep the happiness score between 0 and 100
void updatehappiness(int& happiness, int change) {
	happiness += change;
	if (happiness > 100) happiness = 100;
	if (happiness < 0) happiness = 0;
}

//faster task completion, more happiness
int getHappinessReward(float seconds) {
	if (seconds <= 2.0f) {
		return 15;
	}
	else if (seconds <= 4.0f) {
		return 10;
	}
	else {
		return 5;
	}
}

void drawText(sf::RenderWindow& window, sf::Font& font, string words, unsigned /*cannot store -ve values*/ int size, float x, float y, sf::Color color) {
	sf::Text text(font, words, size);
	text.setPosition({ x, y });
	text.setFillColor(color);
	window.draw(text);
}

int getRandomNumber(int current)
{ //making sure each num is different from previous
	int next;
	do
	{
		next = rand() % 4;
	} while (next == current);
	return next;
}
//the four functions for the activites
bool isClicked(sf::Sprite s, sf::Vector2f mouse) {
	//s is simply the sprite jisme copy hoga
	return s.getGlobalBounds().contains(mouse);
}                                               //mouse sprite par ha ya nhi

//function 1 feed cat
void feedCat(bool tasks[], int current, sf::Sprite& cat, string& message) {
	if (current == 0)
	{
		tasks[0] = true;
		cat.setPosition(sf::Vector2f(155, 380));
		cout << "Task Completed." << endl;
		message = "Yummyyy.";
	}
	else { message = "I'm not hungry >:C"; }
}
//feed cat tab hi task done true karega if task[0] was true


//function 2
void playWithCat(bool tasks[], int current, sf::Sprite& cat, string& message) {
	if (current == 1)
	{
		tasks[1] = true;
		cat.setPosition(sf::Vector2f(120, 150));
		cout << "Task Completed." << endl;
		message = "You played with the cat <3";

	}
	else { message = "I don't want to play :("; }
}


void yarnBall(bool tasks[], int current, sf::Sprite& cat, string& message) {
	if (current == 2)
	{
		tasks[2] = true;
		cat.setPosition(sf::Vector2f(40, 250));
		cout << "Task Completed." << endl;
		message = "The cat played with the yarn ball!";
	}
	else { message = "I don't want the ball :p"; }
}

void sleepyTime(bool tasks[], int current, sf::Sprite& cat, string& message, const sf::Texture& tex) {
	if (current == 3) {
		tasks[3] = true;
		cat.setPosition(sf::Vector2f(545, 200));
		cat.setTexture(tex);
		cout << "Task Completed." << endl;
		message = "Yay! The cat slept well<3";
	}
	else { message = "I'm not sleepy D:"; }
}

int main()
{
	srand(static_cast<unsigned>(time(0))); //different sequence each program run

	//create a window       //first parameter l& w, 2nd is title
	sf::RenderWindow window(sf::VideoMode({ 800,600 }), "Cat Game");
	//make window interactable-->handle events


	 //in sfml 3 we have to load the textures first, then assign
	 //alt would be make a func that loads texture and call that

	window.setFramerateLimit(60);
	sf::Texture idleTex, sleepTex, bowlTex, bedTex, yarnTex, playsetTex;
	sf::Texture b_bowlTex, b_bedTex, b_yarnTex, b_playsetTex, wallTex;

	if (!idleTex.loadFromFile("sprites/idle.png") ||
		!sleepTex.loadFromFile("sprites/sleep.png") ||
		!bowlTex.loadFromFile("sprites/bowl.png") ||
		!bedTex.loadFromFile("sprites/bed.png") ||
		!yarnTex.loadFromFile("sprites/yarn.png") ||
		!playsetTex.loadFromFile("sprites/playset.png") ||
		!b_bowlTex.loadFromFile("sprites/b_bowl.png") ||
		!b_bedTex.loadFromFile("sprites/b_bed.png") ||
		!b_yarnTex.loadFromFile("sprites/b_yarn.png") ||
		!b_playsetTex.loadFromFile("sprites/b_playset.png") ||
		!wallTex.loadFromFile("sprites/wall.png"))
	{
<<<<<<< Updated upstream
		cerr << "Failed to load sprites!" << endl;
		return -1;
	}

	//intitilazing the font
	sf::Font font;
	if (!font.openFromFile("C:/Windows/Fonts/arial.ttf")) {
		cerr << "Failed to load font!" << endl;
		return -1;
	}



	//intiliazing sprites with textures

	sf::Sprite idle(idleTex);
	sf::Sprite sleep(sleepTex);
	sf::Sprite bowl(bowlTex);
	sf::Sprite bed(bedTex);
	sf::Sprite yarn(yarnTex);
	sf::Sprite playset(playsetTex);
	sf::Sprite b_bowl(b_bowlTex);
	sf::Sprite b_bed(b_bedTex);
	sf::Sprite b_yarn(b_yarnTex);
	sf::Sprite b_playset(b_playsetTex);
	sf::Sprite wall(wallTex);

	idle.setPosition(sf::Vector2f(250, 320));
	bed.setPosition(sf::Vector2f(540, 200));
	playset.setPosition(sf::Vector2f(0, 20));
	bowl.setPosition(sf::Vector2f(70, 450));
	yarn.setPosition(sf::Vector2f(20, 200));

	idle.setScale(sf::Vector2f(4.0f, 4.0f));
	bed.setScale(sf::Vector2f(2.0f, 2.0f));
	playset.setScale(sf::Vector2f(3.0f, 3.0f));
	bowl.setScale(sf::Vector2f(3.0f, 3.0f));
	yarn.setScale(sf::Vector2f(4.0f, 4.0f));

	wall.setScale(sf::Vector2f(1.3f, 1.3f));
	wall.setPosition(sf::Vector2f(-120, -100));

	sf::Vector2f bubblePos(350, 250);

	b_bed.setPosition(sf::Vector2f(bubblePos));
	b_bowl.setPosition(sf::Vector2f(bubblePos));
	b_yarn.setPosition(sf::Vector2f(bubblePos));
	b_playset.setPosition(sf::Vector2f(bubblePos));

	sf::Vector2f bubbleScale(4.0f, 4.0f);

	//hide all task bubble initially
	b_bed.setScale(sf::Vector2f(0.0f, 0.0f));
	b_bowl.setScale(sf::Vector2f(0.0f, 0.0f));
	b_yarn.setScale(sf::Vector2f(0.0f, 0.0f));
	b_playset.setScale(sf::Vector2f(0.0f, 0.0f));

	bool onTime = false;

	sf::Clock timer;
	bool check = false;
	bool tasks[4] = { 0,0,0,0 }; //initally no task is completed/done

	int random_num = rand() % 4; //0-3

	cout << random_num << endl;

	//in order to move the cat
	sf::Clock actionTimer;
	bool inAction = false;
	sf::Vector2f idlePos(250, 320);

	//adding a home screen, scoring, end screen
	int happiness = 50;
	int completedTasks = 0;
	int missedTasks = 0;
	bool onHome = true;
	bool gameFinished = false;
	bool startGame = false; //checks if user clicked on start

	//colours we mostly need for backgrounds etc
	sf::Color dark(48, 57, 56);
	sf::Color pink(248, 151, 177);
	sf::Color mint(121, 201, 175);
	sf::Color paper(255, 250, 248);

	//start button
	sf::RectangleShape startButton({ 260.f, 58.f });
	startButton.setPosition({ 270.f, 460.f });
	startButton.setFillColor(pink);
	startButton.setOutlineColor(dark);
	startButton.setOutlineThickness(4.f);

	//text displayed after a task done, missed, done incorrectly etc
	string message = "";
	sf::Clock messageTimer;
	sf::Text msgText(font, "", 25);
	msgText.setPosition({ 250.f, 545.f });
	msgText.setFillColor(paper);
	msgText.setOutlineColor(dark);
	msgText.setOutlineThickness(2.f);

	//first task before loop
	switch (random_num)
	{
	case 0: b_bowl.setScale(sf::Vector2f(bubbleScale));   break;
	case 1: b_playset.setScale(sf::Vector2f(bubbleScale)); break;
	case 2: b_yarn.setScale(sf::Vector2f(bubbleScale));   break;
	case 3: b_bed.setScale(sf::Vector2f(bubbleScale));    break;
	}



	while (window.isOpen())
	{

		//make window interactable
		while (std::optional event = window.pollEvent())
		{
=======
<<<<<<< HEAD

	
		srand(static_cast<unsigned>(time(0))); //different sequence each program run
	
		//create a window       //first parameter l& w, 2nd is title
		sf::RenderWindow window(sf::VideoMode({ 800,600 }), "Cat Game");
		//make window interactable-->handle events
	
	
		 //in sfml 3 we have to load the textures first, then assign
		 //alt would be make a func that loads texture and call that
	
		// GAME AUDIO
		sf::Music music;
		if (!music.openFromFile("audio/cafe.wav"))  
		{
			cout << "Failed to load music!" << endl;
			return -1;
			
		}
		music.setLooping(true);
		music.setVolume(50.0f); 
		music.play();

		sf::SoundBuffer clickbuff("audio/pop.mp3");
		sf::Sound click(clickbuff);

	

	
		sf::Texture idleTex, sleepTex, bowlTex, bedTex, yarnTex, playsetTex;
		sf::Texture b_bowlTex, b_bedTex, b_yarnTex, b_playsetTex, wallTex;
	
		if (!idleTex.loadFromFile("sprites/idle.png") ||
			!sleepTex.loadFromFile("sprites/sleep.png") ||
			!bowlTex.loadFromFile("sprites/bowl.png") ||
			!bedTex.loadFromFile("sprites/bed.png") ||
			!yarnTex.loadFromFile("sprites/yarn.png") ||
			!playsetTex.loadFromFile("sprites/playset.png") ||
			!b_bowlTex.loadFromFile("sprites/b_bowl.png") ||
			!b_bedTex.loadFromFile("sprites/b_bed.png") ||
			!b_yarnTex.loadFromFile("sprites/b_yarn.png") ||
			!b_playsetTex.loadFromFile("sprites/b_playset.png") ||
			!wallTex.loadFromFile("sprites/wall.png"))
		{
			cerr << "Failed to load sprites!" << endl;
			return -1;
		}
	
		//intitilazing the font
		sf::Font font;
		if (!font.openFromFile("C:/Windows/Fonts/arial.ttf")) {
			cerr << "Failed to load font!" << endl;
			return -1;
		}
	
	
	
		//intiliazing sprites with textures
	
		sf::Sprite idle(idleTex);
		sf::Sprite sleep(sleepTex);
		sf::Sprite bowl(bowlTex);
		sf::Sprite bed(bedTex);
		sf::Sprite yarn(yarnTex);
		sf::Sprite playset(playsetTex);
		sf::Sprite b_bowl(b_bowlTex);
		sf::Sprite b_bed(b_bedTex);
		sf::Sprite b_yarn(b_yarnTex);
		sf::Sprite b_playset(b_playsetTex);
		sf::Sprite wall(wallTex);
	
		idle.setPosition(sf::Vector2f(250, 320));
		bed.setPosition(sf::Vector2f(540, 200));
		playset.setPosition(sf::Vector2f(0, 20));
		bowl.setPosition(sf::Vector2f(70, 450));
		yarn.setPosition(sf::Vector2f(20, 200));
	
		idle.setScale(sf::Vector2f(4.0f, 4.0f));
		bed.setScale(sf::Vector2f(2.0f, 2.0f));
		playset.setScale(sf::Vector2f(3.0f, 3.0f));
		bowl.setScale(sf::Vector2f(3.0f, 3.0f));
		yarn.setScale(sf::Vector2f(4.0f, 4.0f));
	
		wall.setScale(sf::Vector2f(1.3f, 1.3f));
		wall.setPosition(sf::Vector2f(-120, -100));
	
		sf::Vector2f bubblePos(350, 250);
	
		b_bed.setPosition(sf::Vector2f(bubblePos));
		b_bowl.setPosition(sf::Vector2f(bubblePos));
		b_yarn.setPosition(sf::Vector2f(bubblePos));
		b_playset.setPosition(sf::Vector2f(bubblePos));
	
		sf::Vector2f bubbleScale(4.0f, 4.0f);
	
		//hide all task bubble initially
		b_bed.setScale(sf::Vector2f(0.0f, 0.0f));
		b_bowl.setScale(sf::Vector2f(0.0f, 0.0f));
		b_yarn.setScale(sf::Vector2f(0.0f, 0.0f));
		b_playset.setScale(sf::Vector2f(0.0f, 0.0f));
	
		bool onTime = false;
	
		sf::Clock timer;
		bool check = false;
		bool tasks[4] = { 0,0,0,0 }; //initally no task is completed/done
	
		int random_num = rand() % 4; //0-3
	
		cout << random_num << endl;
	
		//in order to move the cat
		sf::Clock actionTimer;
		bool inAction = false;
		sf::Vector2f idlePos(250, 320);
	
	
		string message = "";
		sf::Clock messageTimer;
		sf::Text msgText(font, "", 28);
		msgText.setPosition(sf::Vector2f(320, 550));
		msgText.setFillColor(sf::Color(255,183,203));
		msgText.setOutlineColor(sf::Color::White);
		msgText.setOutlineThickness(1.f);
	
		//first task before loop
		switch (random_num)
		{
		case 0: b_bowl.setScale(sf::Vector2f(bubbleScale));   break;
		case 1: b_playset.setScale(sf::Vector2f(bubbleScale)); break;
		case 2: b_yarn.setScale(sf::Vector2f(bubbleScale));   break;
		case 3: b_bed.setScale(sf::Vector2f(bubbleScale));    break;
		}
	
	
	
		while (window.isOpen())
		{
		
			if (sf::Mouse::isButtonPressed(sf::Mouse::Button::Left))
			{
				click.play();
			}
	
			
			//make window interactable
			while (std::optional event = window.pollEvent())
=======
		cerr << "Failed to load sprites!" << endl;
		return -1;
	}

	//intitilazing the font
	sf::Font font;
	if (!font.openFromFile("C:/Windows/Fonts/arial.ttf")) {
		cerr << "Failed to load font!" << endl;
		return -1;
	}



	//intiliazing sprites with textures

	sf::Sprite idle(idleTex);
	sf::Sprite sleep(sleepTex);
	sf::Sprite bowl(bowlTex);
	sf::Sprite bed(bedTex);
	sf::Sprite yarn(yarnTex);
	sf::Sprite playset(playsetTex);
	sf::Sprite b_bowl(b_bowlTex);
	sf::Sprite b_bed(b_bedTex);
	sf::Sprite b_yarn(b_yarnTex);
	sf::Sprite b_playset(b_playsetTex);
	sf::Sprite wall(wallTex);

	idle.setPosition(sf::Vector2f(250, 320));
	bed.setPosition(sf::Vector2f(540, 200));
	playset.setPosition(sf::Vector2f(0, 20));
	bowl.setPosition(sf::Vector2f(70, 450));
	yarn.setPosition(sf::Vector2f(20, 200));

	idle.setScale(sf::Vector2f(4.0f, 4.0f));
	bed.setScale(sf::Vector2f(2.0f, 2.0f));
	playset.setScale(sf::Vector2f(3.0f, 3.0f));
	bowl.setScale(sf::Vector2f(3.0f, 3.0f));
	yarn.setScale(sf::Vector2f(4.0f, 4.0f));

	wall.setScale(sf::Vector2f(1.3f, 1.3f));
	wall.setPosition(sf::Vector2f(-120, -100));

	sf::Vector2f bubblePos(350, 250);

	b_bed.setPosition(sf::Vector2f(bubblePos));
	b_bowl.setPosition(sf::Vector2f(bubblePos));
	b_yarn.setPosition(sf::Vector2f(bubblePos));
	b_playset.setPosition(sf::Vector2f(bubblePos));

	sf::Vector2f bubbleScale(4.0f, 4.0f);

	//hide all task bubble initially
	b_bed.setScale(sf::Vector2f(0.0f, 0.0f));
	b_bowl.setScale(sf::Vector2f(0.0f, 0.0f));
	b_yarn.setScale(sf::Vector2f(0.0f, 0.0f));
	b_playset.setScale(sf::Vector2f(0.0f, 0.0f));

	bool onTime = false;

	sf::Clock timer;
	bool check = false;
	bool tasks[4] = { 0,0,0,0 }; //initally no task is completed/done

	int random_num = rand() % 4; //0-3

	cout << random_num << endl;

	//in order to move the cat
	sf::Clock actionTimer;
	bool inAction = false;
	sf::Vector2f idlePos(250, 320);


	string message = "";
	sf::Clock messageTimer;
	sf::Text msgText(font, "", 28);
	msgText.setPosition(sf::Vector2f(289, 550));
	msgText.setFillColor(sf::Color(255, 183, 203));
	msgText.setOutlineColor(sf::Color::White);
	msgText.setOutlineThickness(1.f);

	//first task before loop
	switch (random_num)
	{
	case 0: b_bowl.setScale(sf::Vector2f(bubbleScale));   break;
	case 1: b_playset.setScale(sf::Vector2f(bubbleScale)); break;
	case 2: b_yarn.setScale(sf::Vector2f(bubbleScale));   break;
	case 3: b_bed.setScale(sf::Vector2f(bubbleScale));    break;
	}



	while (window.isOpen())
	{

		//make window interactable
		while (std::optional event = window.pollEvent())
		{
>>>>>>> Stashed changes
			//while we are interacting..
			//optitonal to handle things that may or may not be present

			if (event->is<sf::Event::Closed>())
<<<<<<< Updated upstream
=======
>>>>>>> 4d25b2cd37182a2482bc5febf43df8c1e2222b09
>>>>>>> Stashed changes
			{
				window.close();
			}

			if (const auto* key = event->getIf<sf::Event::KeyPressed>()) {
				if (key->code == sf::Keyboard::Key::Escape) {
					window.close();
				}
				else if (onHome && key->code == sf::Keyboard::Key::Enter) {
					startGame = true;
				}
				else if (gameFinished && key->code == sf::Keyboard::Key::R) {
					onHome = true; // return to instructions before a new game
					gameFinished = false;
				}
			}

			if (const auto* click = event->getIf<sf::Event::MouseButtonPressed>())   //checks if it was a click auto batata type cons makes it only readable
				if (click->button == sf::Mouse::Button::Left) {
					sf::Vector2 mouse = window.mapPixelToCoords(click->position);

					if (onHome) {
						if (startButton.getGlobalBounds().contains(mouse))
							startGame = true;
						continue; // skips checking other objects on the home screen
					}
					if (gameFinished || inAction)
						continue; // ignore input after game finishes or during an animation

					if (isClicked(playset, mouse)) {
						playWithCat(tasks, random_num, idle, message);
						messageTimer.restart();
						actionTimer.restart();
						inAction = true;
					}
					else if (isClicked(yarn, mouse)) {
						yarnBall(tasks, random_num, idle, message);
						messageTimer.restart();
						actionTimer.restart();
						inAction = true;
					}

					else if (isClicked(bowl, mouse)) {
						feedCat(tasks, random_num, idle, message);
						messageTimer.restart();
						actionTimer.restart();
						inAction = true;
					}

					else if (isClicked(bed, mouse)) {
						sleepyTime(tasks, random_num, idle, message, sleepTex);
						messageTimer.restart();
						actionTimer.restart();
						inAction = true;
					}


					// increasing/decreasing scores for an activity
					if (inAction) { // an actual activity object was clicked
						float secondsTaken = timer.getElapsedTime().asSeconds();
						if (tasks[random_num] && secondsTaken < 5.0f) {
							int points = getHappinessReward(secondsTaken);
							updateHappiness(happiness, points);
							completedTasks++;
							message += "  +" + to_string(points) + " HP";

							timer.restart(); //reset the timer to start counting for the next task without it being added in the previous one
						}
						else if (!tasks[random_num]) {
							updateHappiness(happiness, -5);
							message += "  -5 HP";
						}
						if (happiness == 0 || happiness == 100) {
							gameFinished = true;
						}
					}
				}
		}

		//start new game
		if (startGame && window.isOpen()) {
			onHome = false;
			gameFinished = false;
			startGame = false;
			happiness = 50;
			completedTasks = 0;
			missedTasks = 0;
			inAction = false;	// cat isnt performing any activity yet
			onTime = false;		// clears the previous task's completion-time status
			check = false;
			message = "";		// removes previous messages like "Yummyyy. +15 HP" or smth

			idle.setTexture(idleTex);
			idle.setPosition(idlePos); //resetting cat's appearance and position

			// resetting tasks
			for (int i = 0; i < 4; i++) {
				tasks[i] = false;
			}

			random_num = rand() % 4;

			//hide thought bubbles
			b_bowl.setScale({ 0.f, 0.f });
			b_playset.setScale({ 0.f, 0.f });
			b_yarn.setScale({ 0.f, 0.f });
			b_bed.setScale({ 0.f, 0.f });

			//showing thought bubble for a new task
			switch (random_num)
			{
			case 0: b_bowl.setScale(bubbleScale); break;
			case 1: b_playset.setScale(bubbleScale); break;
			case 2: b_yarn.setScale(bubbleScale); break;
			case 3: b_bed.setScale(bubbleScale); break;
			}
			timer.restart(); // timer = how long player takes to finish task
			actionTimer.restart(); // actionTimer = how long the cat stays in its activity animation
			messageTimer.restart();	// messageTimer = how long a task-result message is displayed
		}

		if (!window.isOpen()) break;

		if (onHome) {
			window.clear(mint);

			sf::RectangleShape homePanel({ 610.f, 482.f });
			homePanel.setPosition({ 95.f, 68.f });
			homePanel.setFillColor(paper);
			homePanel.setOutlineColor(dark);
			homePanel.setOutlineThickness(4.f);
			window.draw(homePanel);

			drawText(window, font, "KOZY KITTEN", 39, 245.f, 91.f, dark);
			drawText(window, font, "HOW TO PLAY", 23, 313.f, 161.f, pink);
			drawText(window, font, "WATCH THE CAT'S THOUGHT BUBBLE.", 17, 150.f, 207.f, dark);
			drawText(window, font, "CLICK THE MATCHING OBJECT:", 17, 150.f, 238.f, dark);
			drawText(window, font, "BOWL / PLAYSET / YARN / BED", 17, 160.f, 270.f, dark);
			drawText(window, font, "FAST TASK: +15 OR +10 HP", 17, 150.f, 314.f, dark);
			drawText(window, font, "SLOW TASK: +5 HP", 17, 150.f, 342.f, dark);
			drawText(window, font, "WRONG: -5     MISSED: -10", 17, 150.f, 370.f, dark);
			drawText(window, font, "WIN: 100 HP    LOSE: 0 HP", 17, 150.f, 402.f, dark);

			window.draw(startButton);
			drawText(window, font, "START GAME", 24, 324.f, 470.f, dark);
			drawText(window, font, "ENTER = START        ESC = EXIT", 14, 233.f, 558.f, dark);
			window.display();
			continue;
		}

		if (happiness == 0 || happiness == 100)
			gameFinished = true;

		if (gameFinished)
		{
			window.clear(mint);

			sf::RectangleShape endPanel({ 570.f, 360.f });
			endPanel.setPosition({ 115.f, 113.f });
			endPanel.setFillColor(paper);
			endPanel.setOutlineColor(dark);
			endPanel.setOutlineThickness(4.f);
			window.draw(endPanel);

			if (happiness == 100) {
				drawText(window, font, "YOU WIN!", 40, 290.f, 150.f, pink);
			}
			else {
				drawText(window, font, "GAME OVER", 40, 260.f, 150.f, pink);
			}

			drawText(window, font, "FINAL HAPPINESS: " + to_string(happiness) + "/100", 21, 240.f, 250.f, dark);
			drawText(window, font, "DONE: " + to_string(completedTasks) + "\tMISSED: " + to_string(missedTasks), 21, 270.f, 300.f, dark);
			drawText(window, font, "R = HOME\tESC = EXIT", 17, 290.f, 390.f, dark);
			window.display();
			continue;
		}

		if (inAction && actionTimer.getElapsedTime().asSeconds() > 2.0f) {
			idle.setPosition(idlePos);
			idle.setTexture(idleTex);
			inAction = false;
		}

		msgText.setString(message);
		if (messageTimer.getElapsedTime().asSeconds() > 3.0f) message = "";             //hide msg after 3 sec

		if (!inAction)
		{
			if (timer.getElapsedTime().asSeconds() < 5.0f && check == false)
			{
				check = tasks[random_num];
				//check tasks continously, to see if we get true/false
				if (check == true)
				{
					cout << "task done, generating new.." << endl;
					tasks[random_num] = false; //so that it resets har baar
					onTime = true;

					//hide thought bubbles at first
					b_bowl.setScale(sf::Vector2f(0.0f, 0.0f));
					b_bed.setScale(sf::Vector2f(0.0f, 0.0f));
					b_yarn.setScale(sf::Vector2f(0.0f, 0.0f));
					b_playset.setScale(sf::Vector2f(0.0f, 0.0f));

					random_num = getRandomNumber(random_num);
					cout << static_cast<bool>(random_num) << endl;

					switch (random_num)
					{
					case 0: b_bowl.setScale(sf::Vector2f(bubbleScale));   break;
					case 1: b_playset.setScale(sf::Vector2f(bubbleScale)); break;
					case 2: b_yarn.setScale(sf::Vector2f(bubbleScale));   break;
					case 3: b_bed.setScale(sf::Vector2f(bubbleScale));    break;
					}


					timer.restart();
					check = false;

				}

			}

			else if (timer.getElapsedTime().asSeconds() >= 5.0f)
			{
				cout << "Timer reached 5 seconds. Generating new task.." << endl;
				onTime = false;
				cout << "Task Incomplete" << endl;

				updateHappiness(happiness, -10);
				missedTasks++;
				message = "Too slow!  -10 HP";
				messageTimer.restart();
				if (happiness == 0) {
					gameFinished = true;
				}

				//hide thought bubbles at first
				b_bowl.setScale(sf::Vector2f(0.0f, 0.0f));
				b_bed.setScale(sf::Vector2f(0.0f, 0.0f));
				b_yarn.setScale(sf::Vector2f(0.0f, 0.0f));
				b_playset.setScale(sf::Vector2f(0.0f, 0.0f));

				random_num = getRandomNumber(random_num);
				cout << random_num << endl;

				switch (random_num)
				{
				case 0: b_bowl.setScale(sf::Vector2f(bubbleScale));   break;
				case 1: b_playset.setScale(sf::Vector2f(bubbleScale)); break;
				case 2: b_yarn.setScale(sf::Vector2f(bubbleScale));   break;
				case 3: b_bed.setScale(sf::Vector2f(bubbleScale));    break;
				}

				timer.restart();
				check = false;
			}
		}

		window.clear(sf::Color(121, 201, 175)); //RGB

		window.draw(wall);
		window.draw(idle);
		window.draw(bed);
		window.draw(playset);
		window.draw(idle);
		window.draw(bowl);
		window.draw(yarn);


		window.draw(b_bowl);
		window.draw(b_playset);
		window.draw(b_yarn);
		window.draw(b_bed);
		window.draw(msgText);

		float barX = 510.f;
		float barY = 25.f;
		float barWidth = 240.f;
		float barHeight = 30.f;

		sf::RectangleShape barOuter({ barWidth, barHeight });
		barOuter.setPosition({ barX, barY });
		barOuter.setFillColor(dark);
		barOuter.setOutlineColor(sf::Color::White);
		barOuter.setOutlineThickness(4.f);
		window.draw(barOuter);

		sf::RectangleShape barEmpty({ barWidth - 8.f, barHeight - 8.f }); // for leaving 4 pixels on each side later
		barEmpty.setPosition({ barX + 4.f, barY + 4.f });
		barEmpty.setFillColor(paper);
		window.draw(barEmpty);

		sf::RectangleShape barFill({ (barWidth - 8.f) * happiness / 100.f, barHeight - 8.f });
		barFill.setPosition({ barX + 4.f, barY + 4.f });
		barFill.setFillColor(pink);
		window.draw(barFill);

		drawText(window, font, "HAPPINESS", 18, barX, 2.f, dark);
		drawText(window, font, "HP " + to_string(happiness) + "/100", 24, barX, barY + 46.f, dark);

		window.display();

	}


	return 0;
}

//since we dont wanr task generator to run every frane, we gotta declare our varibales outside the loop then work inside.If we call taskgenerator() simply in the(windowis open) loop it calls every frame
