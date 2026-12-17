#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<windows.h>
#include<ctype.h>
#include<time.h>
#include<math.h>
#include<conio.h>
#include<ctype.h>
	void playHangman();
	void playNumberBomb();
	void playKattamPari();
	void openChatbot();
	void openAdvCalculator();
	void playSudoku();
	void playNumberGussing();
	void playRockPaperScissors();
	void playCuteCafe();
	void openNotepad();
	void openTodoList();
	void openMiniWord();
	void openAdvMiniWord();
	void openSettings();
	void  openFileManager();
	void openTimer();
	void openMiniPaint();
	void lockScreen();
	void openCalendar();
	void openQuizApp();
	void openTaskManager();
	void openRealCMD();
	void openAboutOS();
int main()
{
	char password[20];
	char command[50];
	int i;
	system("cls");
	printf("=======_______==================\n");
	printf(" ....... BOOTING MINI OS ....    \n");
	printf("=======================================\n\n");
	printf("Loading system files: ");
	for(i=0;i<15;i++) {
		printf("#");
		Sleep(100);
	}
	printf(" 100%%\n\n");
	Sleep(500);
	 char activePass[30] = "dolly123";
    FILE *passFp = fopen("os_pass.txt", "r");
    if (passFp != NULL) {
        fscanf(passFp, "%s", activePass);
        fclose(passFp);
    }
	while(1) {
		printf("Enter OS password: ");
		scanf("%s", password);
		if (strcmp(password,activePass) == 0) {
			printf("\nAccess Granted! Welcome to mini OS!!\n");
			Sleep(1000);
			break;
		} else{
			printf("Wrong Password! Try again.\n\n");
		}
	}
	system("cls");
	printf("=================================\n");
	printf(".... Welcome to mini OS (Type 'help')...........\n");
	printf("====================================\n\n");
	while(1) {
		printf("OS> ");
		scanf("%s",command);
		if (strcmp(command,"help") == 0) {
			printf("\nAvailable Commands: \n");
			printf("   help   - Show all commands\n");
			printf("   calc   - Open Mini Calculator\n");
			printf("  sysinfo - Show System Details\n");
			printf("   about  - System information\n");
			printf("   clear  - Clear the screen\n");
			printf("   games  - Open MINI OS game center\n");
			printf("   AI_friend - Open Chat Bot\n");
			printf("   adv_calc  -  Open Advance Calculater\n");
			printf("   notes  -  Open MINI Notepad (Save & read Notes)\n");
			printf("   todo   -  Open daily To - Do Task Manager\n");
			printf("   word -  Open Mini Word Processor (Create and save docs)\n");
			printf("    adv_word - Open new advance ms word\n");
			printf("  settings - Change OS Screen Theme Color\n");
                           printf("  files    - View All Saved Files (File Explorer)\n");  
			printf("  Timer  -  open study countdown timer & stopwatch\n");
			printf("  paint    - Open Pro MS Paint Studio (Draw, Shapes & Save)\n");
			printf("  lock     - Lock the Mini OS Screen (With Password)\n");
			printf("  cal      - Open Smart Calendar & Event Reminders\n");
			printf("  quiz     - Play Smart Quiz Arena (C, GK & AI Topics)\n");
			printf("  taskmgr  - Open Real OS Task Manager, RAM Monitor & CPU Scheduler\n");
			printf("  cmd      - Real Windows Hardware Diagnostics & Command Bridge\n");
			printf("  adv_about    - View Mini OS Architecture & Developer Credits\n");
			printf("   exit   - Shutdown the OS\n\n");	
		}
		else if (strcmp(command, "about") == 0) {
			printf("\nMini OS | Built in C Language\n\n");
		}
		else if (strcmp(command, "clear") == 0) {
			system("cls");
		}
		else if (strcmp(command, "exit") == 0) {
			printf("\nShutting down Mini OS ..... GOODBYE!!\n Fir Milenge!\n");
			break;
		} 
		else if (strcmp(command, "calc") == 0) {
			double num1, num2;
			char op;
			printf("\n--- MINI CALCULATOR---\n");
			printf("Enter Calculation (e.g. 15 + 5): ");
			scanf("%lf %c %lf", &num1, &op, &num2);
			if (op == '+')
			printf("Result: %.2lf\n\n", num1 + num2);
			else if (op == '-')
			printf("Result: %.2lf\n\n", num1 - num2);
			else if (op =='*')
			printf("Result: %.2lf\n\n", num1 * num2);
			else if (op == '/') {
				if (num2 !=0)
				printf("Result: %.2lf\n\n", num1 /num2);
				else 
				printf("Error: Cannot divide by Zero!\n\n");
			}	
			
			else 
			printf("Invalid operator!\n\n");
		}
		else if (strcmp(command, "sysinfo") == 0) {
			printf("\n----SYSTEM INFORMATION----\n");
			printf("OS Name  :  MINI OS \n");
			printf("Developer : Dolly\n");
			printf("Language : C Programming\n");
			printf("Status : Running Smoothly\n\n");
		}
		else if (strcmp(command, "games") == 0) {
				int choice;
				printf("\n=====MINI OS GAME CENTER====\n");
				printf("1. Hangman Game\n");
				printf("2. Number Bomb\n");
				printf("3. Kattam Pari (Tic-Tac-Toe)\n");
				printf("4. Sudoku Game\n");
				printf("5. Number Gessing Game\n");
				printf("6. Rock Paper Scissors Game\n");
				printf("8. Back to OS\n");
				printf("7. Cute Cafe Game\n");
				printf("Choose a game(1-8): ");
				scanf("%d", &choice);
				if (choice == 1) {
					playHangman();
				} else if (choice == 2){
					playNumberBomb();
				}
				  else if (choice == 3) {
				  	playKattamPari();
				  } else if (choice == 4) {
				  	playSudoku();
				  } else if (choice == 5) {
				  	playNumberGussing();
				  } else if (choice == 6) {
				  	playRockPaperScissors();
				  } else if (choice == 7) {
				  	playCuteCafe();
				  }
				  else{
					printf("Returning to OS....\n\n");
				}
			}
			else if (strcmp(command, "AI_friend") == 0) {
				getchar();
				openChatbot();
			}
			else if (strcmp(command, "adv_calc") == 0) {
				openAdvCalculator();
			}
			else if (strcmp(command, "notes") == 0) {
				openNotepad();
			}
			else if (strcmp(command, "todo") == 0) {
				openTodoList();
			}
			else if (strcmp(command, "word") == 0) {
				openMiniWord();
			}
			else if (strcmp(command, "adv_word") == 0) {
				openAdvMiniWord();
			}
			else if (strcmp(command, "settings") == 0) {
				openSettings();
			}
			else if (strcmp(command, "files") == 0) {
				openFileManager();
			}
			else if (strcmp(command, "timer") == 0) {
				openTimer();
			}
			else if (strcmp(command, "paint") == 0) {
				openMiniPaint();
			}
			else if (strcmp(command, "lock") == 0) {
                                       lockScreen();
                           } 
                           else if (strcmp(command, "cal") == 0) {
                                    openCalendar();
                           } 
                           else if (strcmp(command, "quiz") == 0) {
                                   openQuizApp();
                           }
                           else if (strcmp(command, "taskmgr") == 0) {
                              openTaskManager();
                           }
                           else if (strcmp(command, "cmd") == 0) {
                                     openRealCMD();
                           }
                           else if (strcmp(command, "adv_about") == 0) {
                                           openAboutOS();
                           }
		         else {
			printf("UNknown command! Type 'help' to see list.\n\n");
		}
	}
	return 0;
}
  void playHangman(){
	char word[100], display[100],guess;
	int i, len, lives=6, correct = 0, found;
	printf("==== ^____^ WELCOME TO HANGMAN GAME ^_____^====\n");
	printf("Player 1, enter a secret word: ");
	scanf("%s",word);
	len = strlen(word);
	for(i=0;i<len;i++) {
		word[i] = toupper(word[i]);
		display[i] = '_';
	}
	display[len] = '\0';
	system("cls");
	printf("Player 2, guess the secret word!\n\n");
	while (lives>0 && correct<len) {
		printf("Word: ");
		for(i=0;i<len;i++) {
			printf("%c",display[i]);
		}
		printf("\n Lives left: %d\n", lives);
		printf("Guess a letter: ");
		scanf(" %c",&guess);
		guess = toupper(guess);
		found = 0;
		for(i=0;i<len;i++) {
			if (word[i] == guess && display[i] == '_') {
				display[i] = guess;
				correct++;
				found = 1;
			}
		}
		if (found == 1) {
			printf("Wah! Sahi letter!\n\n");
		} else {
			lives--;
			printf("Oops! Galat letter!\n\n");
		}
	}
	if (correct == len) {
		printf("!!CONGRUTULATIONS!! You guess the word: %s\n", word);
	} else {
		printf("GAME OVER! The secret word was: %s\n",word);
	}
}
  void playNumberBomb() {
	int bomb_number, user_choice;
	char play_again;
	srand(time(0));
	do {
	bomb_number = rand() % 100 + 1;
	printf("-------^^_____^^WELCOME TO NUMBER BOMB GAME ^^____^^---------\n");
	printf("Maine 1 se 100 tak ke beech ke ek number me kahi per bomb chupaya hai\n");
	printf("\n Apna safe number chuno(1 se 100) = ");
	scanf("%d", &user_choice);
	if (user_choice < 1 || user_choice > 100) {
		printf("Hey! Sirf 1 se 100 ke beech hi chuno!\n");
	}   else if (user_choice == bomb_number) {
		printf("\n BOOM! BOOM! Apne BOMB vala number chun liya!\n");
		printf("Oh no! Aap har gaye!\n computer jeet gaya!\n hihihihihihi\n");
	}  else {
		printf("\n Uff! Aap bach gaye! %d safe number hai.\n", user_choice);
		printf("You Win! Computer ka bomb number %d tha!\n", bomb_number);
	}
        printf("\n kya aap fir se khelna chahte hai? (y/n): ");
        play_again = getch();
        printf("\n");
}   while (play_again == 'y' || play_again == 'Y');
       printf("\n Game over! Bye-Bye\n enjoy your life!\n fir milenge!\n");
       getch();
}
  void playKattamPari();
    void print_board(char board[3][3]) {
  	printf("\n-------^^_____^^ TIC-TAC-TOE GAME(KATTAM PARI) ^^____^^------\n\n");
  	printf("    %c | %c | %c   \n", board[0][0],board[0][1],board[0][2]);
  	printf("  -----|-----|-----\n");
  	printf("    %c | %c | %c \n", board[1][0],board[1][1],board[1][2]);
  	printf("  -----|-----|-----\n");
  	printf("   %c | %c | %c \n\n", board[2][0],board[2][1],board[2][2]);
  }
  int check_win(char b[3][3]) {
  	if (b[0][0] == b[0][1] && b[0][1] == b[0][2]) return 1;
  	if (b[1][0] == b[1][1] && b[1][1] == b[1][2]) return 1;
  	if (b[2][0] == b[2][1] && b[2][1] == b[2][2]) return 1;
  	
  	if (b[0][0] == b[1][0] && b[1][0] == b[2][0]) return 1;
  	if (b[0][1] == b[1][1] && b[1][1] == b[2][1]) return 1;
  	if (b[0][2] == b[1][2] && b[1][2] == b[2][2]) return 1;
  	
  	if (b[0][0] == b[1][1] && b[1][1] == b[2][2]) return 1;
  	if (b[0][2] == b[1][1] && b[1][1] == b[2][0]) return 1;
  	return 0;
  }
  void playKattamPari() {
  	char play_again;
  	do{
  	char board[3][3] = {
  		{'1', '2', '3'},
		{'4', '5', '6'},
		{'7', '8', '9'}
		  };
		  int choice;
		  char player = 'x';
		  int total_turns = 0;
		  while (total_turns < 9) {
		  	system("cls");
		  print_board(board);
		  printf("Player %c, apna number chuno (1-9): ",player);
		  scanf("%d",&choice);
		  if (choice == 1) board[0][0] = player;
		  else if (choice == 2) board[0][1] = player;
		  else if (choice == 3) board[0][2] = player;
		  else if (choice == 4) board[1][0] = player;
		  else if (choice == 5) board[1][1] = player;
		  else if (choice == 6) board[1][2] = player;
		  else if (choice == 7) board[2][0] = player;
		  else if (choice == 8) board[2][1] = player;
		  else if (choice == 9) board[2][2] = player;
		  else {
		  	printf("\nInvalid choice! ya to number galt haiya to vo pahle se bhara hai. Press Enter...");
		  	getch();
		  	continue;
		  }
		  total_turns++;
		  if (check_win(board) == 1) {
		  	system("cls");
		  	print_board(board);
		  	printf("\n CONGRATULATIONS!! Player %c ne game jeet liya hai!\n", player);
		  	getch();
		  	break;
		  	
		  }
		  if (player == 'x') {
		  	player = '0';
		  } else {
		  	player = 'x';
		  }
	}
	            system("cls");
		  print_board(board);
		  printf("\n^^___^^ GAME OVER ^^___^^");
		  printf("\nMaze karo!\n Enjoy your lovely life!\n");
		  printf("Wnat to play again?(y/n): \n");
		  printf("Apne dost ko harana chahoge\n");
		  play_again = getch();
	} while (play_again == 'y' || play_again == 'Y');
	printf("\n GAME OVER ! BYE - BYE!\n APKA DIN SHUBH HO!\n");
	getch();
  }
void toLowerCase(char str[]) {
	int i;
	for(i = 0; str[i]; i++) {
		str[i] = tolower((unsigned char)str[i]);
	}
}
void openChatbot() {
   char input[200], userName[50] = "Dost";
    char newQ[200], newA[200], lowInput[200];
    int jokeIdx = 0, memeIdx = 0, shayariIdx = 0, riddleIdx = 0;
    double n1, n2;
    char op;
    FILE *fp;

    fp = fopen("chatbot_user.txt", "r");
    if (fp != NULL) {
        fscanf(fp, "%s", userName);
        fclose(fp);
    }

    char *memes[4] = {
        "[MEME] Jab code bina error ke pehli baar run ho jaye:\n   C-Bot: 'Kuch toh gadbad hai Daya, itni aasani se kaise chal gaya?!'",
        "[MEME] 1000 lines ka code likhne ke baad jab 1 semicolon (;) miss ho jaye:\n   Compiler: '74 Errors found!'  Programmer: 'Meri mehnat gayi paani mein!'",
        "[MEME] Raat ko 11 baje: 'Kal subah 4 baje uth kar padhungi!'\n   Subah 4 baje Alarm: 'Uth ja!'  Brain: '5 minute aur... seedha 6:30 baje!'",
        "[MEME] Rishtedar: 'Beta BCA kar rahi ho? Hamara phone hang ho raha hai, theek kar do!'\n   Coder: 'Main OS banati hoon, mobile repairing nahi!'"
    };

    char *jokes[3] = {
        "[JOKE] Teacher: Tumhara homework kahan hai? Student: Sir, woh cloud par save tha, barish ho gayi toh beh gaya!",
        "[JOKE] Computer ko thand kyu lagti hai? Kyunki uski Windows har waqt khuli rehti hain!",
        "[JOKE] Ek byte ne doosre byte se poocha: 'Kya tum bimar ho?' Doosra byte: 'Haan, thoda bit-feeling low hai!'"
    };

    char *shayaris[3] = {
        "[SHAYARI] Manzil unhi ko milti hai, jinke sapno mein jaan hoti hai,\n   Pankhon se kuch nahi hota, hauslon se udaan hoti hai!",
        "[SHAYARI] Har roz ek nayi line likh kar apna jahan banaya hai,\n   Chhote-chhote kadmon se hi toh khud ka OS sajaya hai!",
        "[SHAYARI] Waqt se lad kar jo naseeb badal de, insaan wahi jo apni taqdeer badal de,\n   Kal kya hoga kabhi mat socho, kya pata kal waqt khud apni tasveer badal de!"
    };

    char *riddles[3] = {
        "[PAHELI] Aisi kaunsi cheez hai jiske paas keys toh bahut hain, par ek bhi taala nahi khol sakti?",
        "[PAHELI] Main bina pankh ke udta hoon aur bina aankh ke rota hoon. Batao main kaun hoon?",
        "[PAHELI] Aisa kaunsa room hai jismein na darwaza hota hai na khidki?"
    };
    char *riddleAns[3] = {
        "Jawab: Keyboard!",
        "Jawab: Baadal (Cloud)!",
        "Jawab: Mushroom!"
    };

    system("cls");
    printf("==================================================================\n");
    printf("       C-BOT AI v3.0 (NORMAL CHAT + MEMES + SHAYARI + TEACH)      \n");
    printf("==================================================================\n");
    printf("C-Bot: Namaste %s! Mujhse normally baat karein ya 'meme', 'joke', 'shayari', 'riddle', 'math', 'teach' likhein!\n", userName);
    printf("==================================================================\n\n");

    while (1) {
        printf("%s: ", userName);
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = '\0';

        strcpy(lowInput, input);
        toLowerCase(lowInput);

        if (strcmp(lowInput, "exit") == 0 || strcmp(lowInput, "bye") == 0 || strcmp(lowInput, "tata") == 0) {
            printf("C-Bot: Alvida %s! Apna khayal rakhna, phir milenge!\n\n", userName);
            break;
        }
        else if (strstr(lowInput, "hello") || strstr(lowInput, "helo") || strstr(lowInput, "hi") || strstr(lowInput, "hey") || strstr(lowInput, "namaste") || strstr(lowInput, "ram ram")) {
            printf("C-Bot: Hello %s! Kaise hain aap? Aaj kya chal raha hai?\n", userName);
        }
        else if (strstr(lowInput, "kaise ho") || strstr(lowInput, "how are you") || strstr(lowInput, "kya haal") || strstr(lowInput, "kaisi ho")) {
            printf("C-Bot: Main ekdum mast hoon %s! Aap bataiye, aapka din kaisa raha?\n", userName);
        }
        else if (strstr(lowInput, "kya kar rahe") || strstr(lowInput, "what are you doing") || strstr(lowInput, "kya ho raha")) {
            printf("C-Bot: Bas aapke Mini OS ke andar baith kar aap se baat karne ka intezar kar raha tha %s!\n", userName);
        }
        else if (strstr(lowInput, "aapka naam") || strstr(lowInput, "tera naam") || strstr(lowInput, "your name") || strstr(lowInput, "kaun ho")) {
            printf("C-Bot: Main C-Bot hoon, aapka personal AI dost! Mujhe Dolly Omar ne C language mein banaya hai.\n");
        }
        else if (strstr(lowInput, "mera naam") || strstr(lowInput, "mera nam") || strstr(lowInput, "my name")) {
            printf("C-Bot: Apna naam likhein (bina space ke): ");
            scanf("%s", userName);
            while (getchar() != '\n');

            fp = fopen("chatbot_user.txt", "w");
            if (fp != NULL) {
                fprintf(fp, "%s", userName);
                fclose(fp);
            }
            printf("C-Bot: Wah! Ab se main aapko hamesha '%s' hi bulaunga.\n", userName);
        }
        else if (strstr(lowInput, "padhai") || strstr(lowInput, "college") || strstr(lowInput, "bca") || strstr(lowInput, "exam")) {
            printf("C-Bot: Padhai aur coding dono zaroori hain %s! Koi topic samajhna ho toh bataiye, ya break le kar 'meme' suniye!\n", userName);
        }
        else if (strstr(lowInput, "thak") || strstr(lowInput, "bore") || strstr(lowInput, "boring") || strstr(lowInput, "tired")) {
            printf("C-Bot: Arre thodi der aaram kar lijiye %s! Ya mood fresh karne ke liye 'joke', 'meme', ya 'games' try karein!\n", userName);
        }
        else if (strstr(lowInput, "khana") || strstr(lowInput, "chai") || strstr(lowInput, "coffee") || strstr(lowInput, "bhook")) {
            printf("C-Bot: Main toh sirf electricity aur C code khata hoon %s, par aap zaroor kuch achha kha-pee lijiye!\n", userName);
        }
        else if (strstr(lowInput, "thank") || strstr(lowInput, "shukriya") || strstr(lowInput, "dhanyawad") || strstr(lowInput, "achhe ho") || strstr(lowInput, "smart") || strstr(lowInput, "good")) {
            printf("C-Bot: Most welcome %s! Aap se baat karke mujhe bahut achha lagta hai!\n", userName);
        }
        else if (strstr(lowInput, "meme")) {
            printf("C-Bot:\n%s\n", memes[memeIdx % 4]);
            memeIdx++;
        }
        else if (strstr(lowInput, "joke") || strstr(lowInput, "chutkula") || strstr(lowInput, "hasao")) {
            printf("C-Bot: %s\n", jokes[jokeIdx % 3]);
            jokeIdx++;
        }
        else if (strstr(lowInput, "shayari") || strstr(lowInput, "quote") || strstr(lowInput, "motivate")) {
            printf("C-Bot:\n%s\n", shayaris[shayariIdx % 3]);
            shayariIdx++;
        }
        else if (strstr(lowInput, "riddle") || strstr(lowInput, "paheli")) {
            printf("C-Bot: %s\n   (Jawab dekhne ke liye 'answer' likhein)\n", riddles[riddleIdx % 3]);
            riddleIdx++;
        }
        else if (strstr(lowInput, "answer") || strstr(lowInput, "jawab")) {
            int lastIdx = (riddleIdx == 0) ? 0 : (riddleIdx - 1) % 3;
            printf("C-Bot: %s\n", riddleAns[lastIdx]);
        }
        else if (strstr(lowInput, "math") || strstr(lowInput, "calc")) {
            printf("C-Bot [Quick Math]: Expression likhein (jaise 25 * 4): ");
            if (scanf("%lf %c %lf", &n1, &op, &n2) == 3) {
                while (getchar() != '\n');
                if (op == '+') printf("C-Bot: Answer = %.2lf\n", n1 + n2);
                else if (op == '-') printf("C-Bot: Answer = %.2lf\n", n1 - n2);
                else if (op == '*') printf("C-Bot: Answer = %.2lf\n", n1 * n2);
                else if (op == '/' && n2 != 0) printf("C-Bot: Answer = %.2lf\n", n1 / n2);
                else printf("C-Bot: Galat operator ya zero division!\n");
            } else {
                while (getchar() != '\n');
                printf("C-Bot: Sahi format mein likhein (jaise 10 + 20)!\n");
            }
        }
        else if (strstr(lowInput, "time") || strstr(lowInput, "samay") || strstr(lowInput, "date")) {
            time_t t = time(NULL);
            struct tm tm = *localtime(&t);
            printf("C-Bot: Abhi ka exact samay aur tarikh hai: %s", asctime(&tm));
        }
        else if (strcmp(lowInput, "teach") == 0) {
            printf("C-Bot [Learning Mode]: Woh sawal likhein jo aap sikhana chahti hain: ");
            fgets(newQ, sizeof(newQ), stdin);
            newQ[strcspn(newQ, "\n")] = '\0';
            toLowerCase(newQ);

            printf("C-Bot [Learning Mode]: Is sawal ka jawab mujhe kya dena chahiye?: ");
            fgets(newA, sizeof(newA), stdin);
            newA[strcspn(newA, "\n")] = '\0';

            fp = fopen("chatbot_brain.txt", "a");
            if (fp != NULL) {
                fprintf(fp, "%s|%s\n", newQ, newA);
                fclose(fp);
                printf("C-Bot: Wah! Maine yeh naya sawal-jawab apne dimag mein save kar liya hai!\n");
            }
        }
        else {
            int learnedFound = 0;
            fp = fopen("chatbot_brain.txt", "r");
            if (fp != NULL) {
                char line[450];
                while (fgets(line, sizeof(line), fp) != NULL) {
                    line[strcspn(line, "\n")] = '\0';
                    char *sep = strchr(line, '|');
                    if (sep != NULL) {
                        *sep = '\0';
                        if (strstr(lowInput, line) != NULL) {
                            printf("C-Bot: %s\n", sep + 1);
                            learnedFound = 1;
                            break;
                        }
                    }
                }
                fclose(fp);
            }

            if (!learnedFound) {
                printf("C-Bot: Achha ji! Yeh toh badi interesting baat kahi aapne %s. Aur bataiye kya chal raha hai? (Ya 'teach' se mujhe iska khas jawab sikha dein!)\n", userName);
            }
        }
        printf("\n");
    }
}
   void openAdvCalculator() {
   	char op;
	double num1, num2, result;
	printf("====================================================\n");
	printf("    ALL-IN-ONE Calculator (Int & Float) \n");
	printf("========================================================\n\n");
	printf("Please select an operator (+, -, *, /, %%): ");
	scanf(" %c",&op);
	printf("Please enter two numbers (space dekar): ");
	scanf("%lf %lf", &num1, &num2);
	switch (op) {
		case '+':
			result = num1+num2;
			printf("Result: %g + %g = %g\n", num1, num2, result);
			break;
			case '-':
				result = num1 - num2;
				printf("Result: %g - %g = %g\n", num1, num2, result);
				break;
				case '*':
					result = num1*num2;
					printf("Result: %g * %g = %g\n", num1, num2, result);
					break;
					case '/':
						if (num2 !=0) {
						result = num1/num2;
						printf("Result: %g / %g = %g\n", num1, num2, result);
					} else {
						printf("Error: 0 se bhag nahi kiya ja sakta!\n");
						printf("Dimag nahi hai apke pass ya vo ghutne me hai mr./miss\n");
					}
					break;
					case '%':
						if(num2 != 0) {
							result = fmod(num1, num2);
							printf("Result: %g %% %g = %g(Remainder)\n", num1, num2, result);
                       } else {
                       	printf("Error: 0 se modulus nahi nikal sakte hai!\n");
                       	printf("tumko itna bhi nahi ata hai tum to mujhse bhi bekar ho!\n");
					   }
					   break;
					   default:
					   	printf("Error: please enter valid operator.\n");
					   }
				}
 void playSudoku() {
	int i,j;
	int sudoku[9][9] = {
	{5,3,0,0,7,0,0,0,0},
	{6,0,0,1,9,5,0,0,0},
	{0,9,8,0,0,0,0,6,0},
	{8,0,0,0,6,0,0,0,3},
	{4,0,0,8,0,3,0,0,1},
	{7,0,0,0,2,0,0,0,6},
	{0,6,0,0,0,0,2,8,0},
	{0,0,0,4,1,9,0,0,5},
	{0,0,0,0,8,0,0,7,9}
};
      for(i=0;i<9;i++) {
      	for(j=0;j<9;j++) {
      		if(sudoku[i][j]==0) {
      			printf(". ");
			  } else {
			  	printf("%d ",sudoku[i][j]);
			  }
		  }
		   printf("\n");
	  } 
	  int row, col, num;
	  while (1) {
	  	printf("\nFor filling the number please press enter key:\n");
	  	printf("Row number (1-9): ");
	  	scanf("%d", &row);
	  	printf("Column number (1-9): ");
	  	scanf(" %d", &col);
	  	printf("Number (1-9) [Exit ke liye 0]: ");
	  	scanf(" %d", &num);
	  	if (num == 0) {
	  		printf("Game band ho raha hai. Alvida!\n Good bye!\n Fir milenge!\n");
	  		break;
		  }
		  int targetRow = col - 1;
		  int targetCol = row - 1;
		  if (targetRow >=0 && targetRow < 9 && targetCol >= 0 && targetCol < 9 && num >= 1 && num <= 9) {
		  	sudoku[targetRow][targetCol] = num;
		  	system("cls");
		  	printf("\n\n UPDATED SUDOKU\n");
		  	for(i=0; i<9; i++) {
		  		for(j=0; j<9; j++) {
		  			if(sudoku[i][j] == 0) {
		  				printf(". ");
					  } else {
					  	printf("%d ", sudoku[i][j]);
					  }
				  }
				  printf("\n");
			  }
		  }
		  else {
		  	printf("Wrong input! give numbers between only 1 to 9.\n");
		  	printf("sudoku dimag ka  khel hai agar vo tumhare pass nahi hai to mat khelo!\n");
		  	printf("samjhe! tum to mujhse bhi bekar ho isme!\n");
		  	printf("tumko itna nahi pata ki sudoku me 9 tak ke digit ate hai!\n");
		  	printf("Bekar hai bhaiya tumhara dimag ekdum ghatiya!\n ");
		  }	  
}
}			
 void playNumberGussing(){
 	int secret_number, guess, attempts = 0;
	srand(time(0));
	secret_number = rand() % 100 + 1;
	printf("****-------Welcome to cute^^____^^ Number Guessing Game!!---------****\n\n");
	printf("Chalo shuru kare!!\n\n");
	printf("Maine 1 se 100 tak ek number socha hai. Usko guess karke batao!\n\n");
	do {
		printf("Apna guess number batao: ");
		scanf("%d", &guess);
		attempts++;
		if (guess > secret_number) {
			printf("Too high! thoda chota socho, hehehehehe\n\n");
		}
		else if (guess < secret_number) {
			printf("Too low! thoda bada socho, hihihihihiiiii\n\n");
		}
		else {
			printf("Wow! akhir kar dikhaya......\n, yeyeyeyeye, hurrah!!\n\n");
			printf("Congratulations!! you guess it right in %d attempts!\n",attempts);
		}
	}    while (guess != secret_number);	
}
 void playRockPaperScissors() {		
 	int user_choice, comp_choice;
	char play_again;
	srand(time(0));
	do {
	printf("-----^^___^^WELCOME TO ROCK PAPER SCISSORS GAME^^____^^------\n\n");
	printf("1. Rock (Patthar)\n");
	printf("2. Paper (Kagaz)\n");
	printf("3. scissors (kaichi)\n");
	printf("\n Apna option choose kare (1, 2, or 3): ");
	scanf("%d", &user_choice);
	comp_choice = rand() % 3 + 1;
	printf("Apke dost ne chuna: %d\n", comp_choice);
	if (user_choice == comp_choice) {
		printf("Match draw! same choice!\n");
	} else if ((user_choice == 1 && comp_choice == 3) ||
	         (user_choice == 2 && comp_choice == 1) ||
	         (user_choice == 3 && comp_choice == 2)) {
	         	printf("Congratulations! you win the match\n");
	         	printf("Apne sabit kar diya ki apka dimag ghutne per nahi hai\n");
		}   
		else {
			printf("Oh! no! You lost the match!\n");
			printf("apka dimag ghutno per hai ya dimag hai hi nahi, hihihihihiii\n");
			printf("computer win!, apka dost jeet gaya\n");
		}
                  printf("Want to play once again?(y/n): \ny");
                  printf("Apne dost ko harana chahoge\n");
                  play_again = getch();
}         while (play_again == 'y' || play_again == 'Y');
    printf("\n GAME OVER! GOOD BYE!\n MAZE KARO! FIR MILENGE\n ");
}
 void playCuteCafe() {
 	int choice1, choice2;
	char play_again;
	do {
		system("cls");
	printf("-----^^_____^^ WELCOME TO CUTE MONSTER CAFE ^^____^^--------\n");
	printf("Great! Great! You are the boss of your cafe!\n\n");
	printf("Ek bhookha Monster andar aaya aur chillaya: 'Mujhe kuch ajeeb khilao!\n'");
	printf("1. Spooky Momos\n");
	printf("2. Chilgoza Shake\n");
	printf("3. Chocolate Pasta\n");
	printf("4. Patakha Samosa\n");
	printf("5. Spooky Pizza\n");
	printf("\n Tum monster ko kya khilana chahoge(1 to 5): ");
	scanf("%d", &choice1);
	switch(choice1) {
		case 1:
			printf("\n Monster ne Momos khaye....Ohhh! Usee bhayanak mirchi lag gayi!\n");
			printf("Monster gusse me cafe tod raha hai! Ab kya karoge?\n");
			printf("1.Usee thoda pani de\n");
			printf("2. Usee 5-Star chocolate de\n");
			printf("\nTum kya dogi jisse uska gussa shant ho jaye?! (1 ya 2): ");
			scanf("%d",&choice2);
			if (choice2 == 2) {
				printf("\n WOW! chocolate khakar monster khush ho gaya aur dance karne laga!\n");
				printf("Cafe bach gaya ! You Win!\n");
			} else {
				printf("\n BOOM! Moster ne cafe ki table tod di aur bhag gaya!\n");
				printf("\n Apne monster ko naraz kar diya pagal hai app!,\n hihihihi!\n You Lost!\n GAME OVER!!");				
			} break;
			case 2:
				printf("\n Monster ko chilgoza shake bahut passand aaya!!!\n");
				printf("Usne khush hokar aapko 100 sone ke sikke diye!!\n");
				printf("Cafe hit ho gaya! Balle Balle!\n hurrah hurrah!!\n");
				break;
				case 3:
					printf("\n Yuck! chocolate pasta khakar monster ka et kharab ho gaya!\n");
					printf("Wo rote hue seedhe washroom ki taraf bhaga!\n");
					printf("Cafe me sab husne lage! you Win! \n");
					break;
					case 4:
						printf("\n Monster ne patakha samosa khaya!... uske muh se Dhoom-Dhadaka bomb phoota!\n");
						printf("Monster bola: 'Waah! diwali ka asli maza a gaya!'\n");
						printf("Usne apko inaam diya!!\n");
						break;
						case 5:
							printf("\n Monster ne Spooky Pizza ka ek bada bite liya!....\n");
							printf("Wah! cheese dekh kar uski akho me chamak a gayi!\n");
							printf("Monster bola: 'Waah! itna tasty pizza mai roz isi cafe me aaunga!!'\n");
							printf("cafe ki kamai 5 guna badh gayi! Super hit! YOU WIN!!!\n");
							break;
							default:
								printf("\n Hey ! Galat option mat chuno, verna Monster tumko kha jayega!\n");							
	} 
	printf("\n Want to take another order? (y/n): ");
	play_again = getch();
} while (play_again == 'y' || play_again == 'Y');
printf("\n\n Great! Greate!! You are the boss of your cafe!");
	printf("\n chalo apne sabit kar diya ki ap cafe chala sakte hai vo bhi ache se!!...\n");
	getch();
}
 void openNotepad() {
 	int choice;
	 char text[500], ch;
	 FILE *fp;
	 while (1) {
	 	system("cls");
	 	printf("====MINI OS NOTEPAD====\n");
	 	printf("1. Write & Save New Note\n");
	 	printf("2. Read All Saved Notes\n");
	 	printf("3. Clear All Notes\n");
	 	printf("4. Back to OS\n");
	 	printf("Choose an option(1-4): ");
	 	scanf("%d", &choice);
	 	getchar();
	 	if (choice == 1) {
	 		fp = fopen("my_notes.txt", "a");
	 		if (fp == NULL) {
	 			printf("Error opening file!\n");
	 			break;
			 }
			 printf("\nApna note likhein (For saving press enter): \n");
			 fgets(text, sizeof(text), stdin);
			 fprintf(fp, "-%s", text);
			 fclose(fp);
			 printf("\n---AApke Saved Notes---\n");
			 if (fp == NULL) {
			 	printf("Apni koi note save nahi hai!\n");
			 } else {
			 	while ((ch = fgetc(fp)) !=EOF) {
			 		printf("%c", ch);
				 }
				 fclose(fp);
			 }
			 printf("\n------------------------------\n");
			 printf("Wapas jane ke liye koi bhi button dabaye......\n");
			 getch();
		 }
		 else if (choice == 3) {
		 	fp = fopen("my_notes.txt", "w");
		 	if (fp != NULL) fclose(fp);
		 	printf("\nSaare purane notes delete kar diya gaya hai!\n");
		 	sleep(1000);
		 }
		 else {
		 	printf("Returning to OS...\n\n");
		 	break;
		 }
	 }	
}
void openTodoList() {
	int choice;
	char task[300], line[350];
	int count;
	FILE *fp;
	while(1) {
		system("cls");
		printf("=====MINI OS TO-DO TASK MANAGER======\n");
		printf("1. Add New Task\n");
		printf("2. View the Tasks\n");
		printf("3. Clear All Completed Tasks\n");
		printf("4. Back to OS\n");
		printf("Choose an option(1-4): ");
		scanf("%d", &choice);
		getchar();
		if (choice == 1) {
			fp = fopen("todo.txt", "a");
			if (fp == NULL) {
				printf("Error opening todo file!\n");
				break;
			}
			printf("\nApna naya task likhein :  \n\n");
			fgets(task, sizeof(task), stdin);
			fprintf(fp, "[ ] %s", task);
			fclose(fp);
			printf("\nTask added to your TO-DO list!\n");
			Sleep(1000);
		}
		else if (choice == 2) {
			fp = fopen("todo.txt", "r");
			printf("\n---- APKI DAILY TO-DO LIST-----\n");
			if (fp == NULL) {
				printf("Abhi koi bhi task add nahi hai!\n");
			} else {
				count = 1;
				while (fgets(line, sizeof(line), fp) != NULL) {
					printf("%d, %s", count, line);
					count++;
				} if (count == 1) 
				printf("Abhi koi task add anhi hua hai!\n");
				fclose(fp);
			}
			printf("---------=====================---------------\n");
			printf("Wapas jane ke liye koi bhi button dabayein.....");
			getch();
		}
		else if (choice == 3) {
			fp = fopen("todo.txt", "w");
			if (fp !=NULL)
			fclose(fp);
			printf("\nSare task clear kar diye gaye!\n");
			Sleep(1000);
		}
		else { 
		printf("Returning to OS..\n\n");
		break;
		}	
	}
}	
void openMiniWord() {
    int choice, words = 0, chars = 0, i;
    char fileName[50], title[100], line[500], ch;
    FILE *fp;

    while (1) {
        system("cls");
        printf("==== MINI OS WORD PROCESSOR ====\n");
        printf("1. Create New Document (With Title & Multi-line)\n");
        printf("2. Open & Read a Document\n");
        printf("3. Back to OS\n");
        printf("Choose an option (1-3): ");
        scanf("%d", &choice);
        getchar(); 
        if (choice == 1) {
            printf("\nFile ka naam likhein (bina space ke, jaise: project.txt): \n");
            scanf("%s", fileName);
            getchar();
            fp = fopen(fileName, "w");
            if (fp == NULL) {
                printf("Error creating document!\n");
                Sleep(1000);
                continue;
            }
            printf("Document ki Heading/Title likhein: ");
            fgets(title, sizeof(title), stdin);
                 fprintf(fp, "========================================\n");
            fprintf(fp, "  %s", title);
            fprintf(fp, "========================================\n\n");

            printf("\nApna content likhein (Jab poora ho jaye toh nayi line mein 'SAVE' likh kar Enter dabao):\n\n");
            words = 0;
            chars = 0;

            while (1) {
                fgets(line, sizeof(line), stdin);
                if (strncmp(line, "SAVE", 4) == 0 && (line[4] == '\n' || line[4] == '\0')) {
                    break;
                }
                fprintf(fp, "%s", line);

                for (i = 0; line[i] != '\0'; i++) {
                    if (line[i] != '\n') chars++;
                    if (line[i] == ' ' || line[i] == '\n') words++;
                }
            }
	           fprintf(fp, "\n----------------------------------------\n");
            fprintf(fp, "Stats: %d Words | %d Characters\n", words, chars);
            fclose(fp);

            printf("\nDocument '%s' saved! (Total Words: %d | Characters: %d)\n", fileName, words, chars);
            Sleep(1500);
        } 
        else if (choice == 2) {
            printf("\nKaunsi file kholni hai? (jaise: project.txt): ");
            scanf("%s", fileName);
	       getchar();

            fp = fopen(fileName, "r");
            system("cls");
            if (fp == NULL) {
                printf("File '%s' nahi mili!\n", fileName);
            } else {
                while ((ch = fgetc(fp)) != EOF) {
                    printf("%c", ch);
                }
                fclose(fp);
            }
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else {
            printf("Returning to OS...\n\n");
            break;
	          }
    }
}	
void openAdvMiniWord() {
    int choice, words, chars, i, lineNum, foundCount, caseChoice;
    char fileName[50], newFile[50], title[100], line[500], searchWord[50], replaceWord[50], ch;
    char *pos;
    FILE *fp, *fp2;

    while (1) {
        system("cls");
        printf("==== MINI OS ADVANCED WORD PROCESSOR ====\n");
        printf("1. Create New Document\n");
        printf("2. Open & Read a Document\n");
        printf("3. Edit / Add More Text to Document\n");
        printf("4. Find a Word (Ctrl+F)\n");
        printf("5. Find & Replace a Word (Ctrl+H)\n");
             printf("6. Change Case (UPPERCASE / lowercase)\n");
        printf("7. Copy / Save As New Document\n");
        printf("8. Delete a Document\n");
        printf("9. Back to OS\n");
        printf("Choose an option (1-9): ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            printf("\nFile ka naam likhein (jaise: project.txt): ");
            fgets(fileName, sizeof(fileName), stdin);
            fileName[strcspn(fileName, "\n")] = '\0';
            fp = fopen(fileName, "w");
            if (fp == NULL) { printf("Error creating document!\n"); Sleep(1000); continue; }

            printf("Document ki Heading/Title likhein: ");
	           fgets(title, sizeof(title), stdin);

            fprintf(fp, "========================================\n");
            fprintf(fp, "  %s", title);
            fprintf(fp, "========================================\n\n");

            printf("\nContent likhein (Save karne ke liye nayi line mein 'SAVE' ya 'save' likhein):\n\n");
            words = 0; chars = 0;

            while (1) {
                fgets(line, sizeof(line), stdin);
                if ((strncmp(line, "SAVE", 4) == 0 || strncmp(line, "save", 4) == 0) &&
                    (line[4] == '\n' || line[4] == '\0')) break;
		  
                fprintf(fp, "%s", line);
                for (i = 0; line[i] != '\0'; i++) {
                    if (line[i] != '\n') chars++;
                    if (line[i] == ' ' || line[i] == '\n') words++;
                }
            }

            fprintf(fp, "\n----------------------------------------\n");
            fprintf(fp, "Stats: %d Words | %d Characters\n", words, chars);
            fclose(fp);
            printf("\nDocument '%s' saved! (%d Words | %d Chars)\n", fileName, words, chars);
            Sleep(1500);
        } 
        else if (choice == 2) {
            printf("\nKaunsi file kholni hai?: ");
            scanf("%s", fileName);
            getchar();

            fp = fopen(fileName, "r");
	         system("cls");
            if (fp == NULL) printf("File '%s' nahi mili!\n", fileName);
            else {
                while ((ch = fgetc(fp)) != EOF) printf("%c", ch);
                fclose(fp);
            }
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 3) {
            printf("\nKis file mein aur text jodna hai?: ");
            scanf("%s", fileName);
            getchar();
	         fp = fopen(fileName, "r");
            if (fp == NULL) { printf("File '%s' nahi mili!\n", fileName); Sleep(1200); continue; }
            fclose(fp);

            fp = fopen(fileName, "a");
            printf("\nNayi lines likhein ('SAVE' ya 'save' likh kar save karein):\n\n");
            while (1) {
                fgets(line, sizeof(line), stdin);
                if ((strncmp(line, "SAVE", 4) == 0 || strncmp(line, "save", 4) == 0) &&
                    (line[4] == '\n' || line[4] == '\0')) break;
                fprintf(fp, "%s", line);
            }
            fclose(fp);
            printf("\nText '%s' mein jod diya gaya!\n", fileName);
            Sleep(1200);
        } 
        else if (choice == 4) {
            printf("\nKis file mein word dhundhna hai?: ");
            scanf("%s", fileName);
            getchar();

            fp = fopen(fileName, "r");
            if (fp == NULL) { printf("File '%s' nahi mili!\n", fileName); Sleep(1200); continue; }

            printf("Kaunsa word dhundhna hai?: ");
            scanf("%s", searchWord);
	         getchar();

            lineNum = 1; foundCount = 0;
            printf("\n--- SEARCH RESULTS FOR '%s' ---\n", searchWord);
            while (fgets(line, sizeof(line), fp) != NULL) {
                if (strstr(line, searchWord) != NULL) {
                    printf("Line %d: %s", lineNum, line);
                    foundCount++;
                }
                lineNum++;
            }
            fclose(fp);

            if (foundCount == 0) printf("Word '%s' nahi mila.\n", searchWord);
            else printf("\nTotal %d line(s) mein mila!\n", foundCount);
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 5) {
            printf("\nKis file mein Find & Replace karna hai?: ");
            scanf("%s", fileName);
            getchar();

            fp = fopen(fileName, "r");
	     if (fp == NULL) { printf("File '%s' nahi mili!\n", fileName); Sleep(1200); continue; }

            printf("Purana word likhein (jise badalna hai): ");
            scanf("%s", searchWord);
            printf("Naya word likhein (jisse badalna hai): ");
            scanf("%s", replaceWord);
            getchar();

            fp2 = fopen("temp_word.txt", "w");
            while (fgets(line, sizeof(line), fp) != NULL) {
                pos = strstr(line, searchWord);
                if (pos != NULL) {
                    *pos = '\0';
                    fprintf(fp2, "%s%s%s", line, replaceWord, pos + strlen(searchWord));
                } else {
                    fprintf(fp2, "%s", line);
                }
            }
            fclose(fp);
            fclose(fp2);
            remove(fileName);
            rename("temp_word.txt", fileName);

            printf("\n'%s' ko '%s' se badal diya gaya!\n", searchWord, replaceWord);
            Sleep(1300);
	     } 
        else if (choice == 6) {
            // CHANGE CASE (UPPERCASE / LOWERCASE)
            printf("\nKis file ka case badalna hai?: ");
            scanf("%s", fileName);
            getchar();

            fp = fopen(fileName, "r");
            if (fp == NULL) { printf("File '%s' nahi mili!\n", fileName); Sleep(1200); continue; }

            printf("1. UPPERCASE (SAB CAPITAL)\n2. lowercase (sab small)\nChoose (1-2): ");
            scanf("%d", &caseChoice);
            getchar();

            fp2 = fopen("temp_case.txt", "w");
            while ((ch = fgetc(fp)) != EOF) {
                if (caseChoice == 1) fputc(toupper((unsigned char)ch), fp2);
                else fputc(tolower((unsigned char)ch), fp2);
	          }
            fclose(fp);
            fclose(fp2);
            remove(fileName);
            rename("temp_case.txt", fileName);

            printf("\nPoore document ka case badal diya gaya!\n");
            Sleep(1200);
        } 
        else if (choice == 7) {
            // SAVE AS / COPY DOCUMENT
            printf("\nKis file ki copy banani hai?: ");
            scanf("%s", fileName);
            printf("Nayi copy file ka naam likhein (jaise: copy.txt): ");
            scanf("%s", newFile);
            getchar();

            fp = fopen(fileName, "r");
            if (fp == NULL) { printf("File '%s' nahi mili!\n", fileName); Sleep(1200); continue; }

            fp2 = fopen(newFile, "w");
            while ((ch = fgetc(fp)) != EOF) fputc(ch, fp2);
	      fclose(fp);
            fclose(fp2);

            printf("\n'%s' ki copy '%s' naam se ban gayi!\n", fileName, newFile);
            Sleep(1200);
        } 
        else if (choice == 8) {
            printf("\nKaunsi file delete karni hai?: ");
            scanf("%s", fileName);
            getchar();
	    if (remove(fileName) == 0) printf("File '%s' delete ho gayi!\n", fileName);
            else printf("File '%s' nahi mili!\n", fileName);
            Sleep(1200);
        } 
        else {
            printf("Returning to OS...\n\n");
            break;
        }
    }
}
void openSettings() {
    int colorChoice;
    system("cls");
    printf("==== MINI OS THEME & DISPLAY SETTINGS ====\n");
    printf("1. Matrix Hacker (Black + Bright Green)\n");
    printf("2. Royal Ocean (Blue + Bright White)\n");
    printf("3. Cyber Aqua (Black + Aqua)\n");
    printf("4. Classic Terminal (Black + White)\n");
    printf("5. Cute Pastel (Light Yellow + Purple)\n");
    printf("6. Back to OS\n");
    printf("Select Theme (1-6): ");
    scanf("%d", &colorChoice);

    if (colorChoice == 1) system("color 0A");
    else if (colorChoice == 2) system("color 1F");
    else if (colorChoice == 3) system("color 0B");
       else if (colorChoice == 4) system("color 07");
    else if (colorChoice == 5) system("color E5");
    else {
        printf("Returning to OS...\n\n");
        return;
    }

    printf("\nTheme successfully updated!\n\n");
    Sleep(900);
    system("cls");
}

// === MINI FILE MANAGER (EXPLORER) ===
void openFileManager() {
    system("cls");
    printf("==== MINI OS FILE EXPLORER ====\n");
    printf("Aapke Mini OS mein saved saari files:\n\n");
        system("dir /b *.txt");
    printf("\n--------------------------------\n");
    printf("Wapas jaane ke liye koi bhi button dabayein...");
    getch();
    system("cls");
}
  void openTimer() {
    int choice, mins, secs, totalSecs;

    while (1) {
        system("cls");
        printf("==== MINI OS STUDY TIMER & CLOCK ====\n");
        printf("1. Countdown Study Timer (Minutes & Seconds)\n");
        printf("2. Live Stopwatch (Press any key to Stop)\n");
        printf("3. Back to OS\n");
        printf("Choose an option (1-3): ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nKitne Minutes ka timer lagana hai? (0 bhi likh sakti hain): ");
            scanf("%d", &mins);
	     printf("Kitne Seconds ka timer lagana hai? (jaise 10): ");
            scanf("%d", &secs);

            totalSecs = (mins * 60) + secs;

            while (totalSecs > 0) {
                system("cls");
                printf("==== STUDY TIMER RUNNING ====\n\n");
                printf("   Time Left: %02d min : %02d sec\n", totalSecs / 60, totalSecs % 60);
                Sleep(1000);
                totalSecs--;
            }

            system("cls");
            printf("\n   !! TIME IS UP !! Study Session Complete! \a\a\n\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
	         } 
        else if (choice == 2) {
            secs = 0;
            while (1) {
                system("cls");
                printf("==== LIVE STOPWATCH ====\n\n");
                printf("   Elapsed Time: %02d min : %02d sec\n\n", secs / 60, secs % 60);
                printf("(Rokne ke liye koi bhi key dabayein...)");
	             if (kbhit()) { // Agar koi key dabayi gayi toh stopwatch ruk jayega
                    getch();
                    break;
                }
                Sleep(1000);
                secs++;
            }
            printf("\n\nStopwatch stopped at %02d min : %02d sec!\n", secs / 60, secs % 60);
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else {
            printf("Returning to OS...\n\n");
	           break;
        }
    }
}  
    void openMiniPaint() {
    char canvas[15][30];
    int r, c, curR = 7, curC = 14;
    char brush = '*', key, fileName[50];
    int penDown = 1;
    int r1, c1, r2, c2, colorOpt;
    FILE *fp;

    for (r = 0; r < 15; r++) {
        for (c = 0; c < 30; c++) {
            canvas[r][c] = '.';
        }
    }
       while (1) {
        system("cls");
        printf("========= MINI OS PRO MS PAINT STUDIO =========\n");
        printf("Brush: [%c] | Pen Mode: %s | Pos: (%d, %d)\n", 
               brush, penDown ? "DRAWING ON" : "MOVE ONLY", curR, curC);
        printf("  +------------------------------+\n");

        for (r = 0; r < 15; r++) {
            printf("%2d|", r);
            for (c = 0; c < 30; c++) {
                if (r == curR && c == curC) {
                    printf("+");
                } else {
                    printf("%c", canvas[r][c]);
                }
            }
            printf("|\n");
        }
        printf("  +------------------------------+\n");
        printf("   012345678901234567890123456789\n\n");

        printf("CONTROLS: [W/A/S/D]=Move  [P]=Pen On/Off  [E]=Erase  [B]=Brush\n");
        printf("TOOLS:    [R]=Box/Rect    [L]=Line       [F]=Fill   [C]=Color\n");
        printf("FILE:     [V]=Save Art    [X]=Clear      [Q]=Quit to OS\n");
        printf("Press any key: ");
        key = getch();

        if (key == 'w' || key == 'W') {
            if (penDown) canvas[curR][curC] = brush;
            if (curR > 0) curR--;
            if (penDown) canvas[curR][curC] = brush;
        }
        else if (key == 's' || key == 'S') {
            if (penDown) canvas[curR][curC] = brush;
            if (curR < 14) curR++;
            if (penDown) canvas[curR][curC] = brush;
        }
        else if (key == 'a' || key == 'A') {
            if (penDown) canvas[curR][curC] = brush;
            if (curC > 0) curC--;
                     if (penDown) canvas[curR][curC] = brush;
        }
        else if (key == 'd' || key == 'D') {
            if (penDown) canvas[curR][curC] = brush;
            if (curC < 29) curC++;
            if (penDown) canvas[curR][curC] = brush;
        }
        else if (key == 'p' || key == 'P') {
            penDown = !penDown;
            if (penDown) canvas[curR][curC] = brush;
        }
        else if (key == 'e' || key == 'E') {
            canvas[curR][curC] = '.';
        }
        else if (key == 'b' || key == 'B') {
        	    printf("\nNaya Brush symbol dabao (jaise *, #, @, $, O): ");
            brush = getch();
            if (penDown) canvas[curR][curC] = brush;
        }
        else if (key == 'r' || key == 'R') {
            printf("\n\n[BOX TOOL] Top-Left (Row Col) aur Bottom-Right (Row Col) likhein");
            printf("\nExample: 2 5 11 24  --> Enter here: ");
            scanf("%d %d %d %d", &r1, &c1, &r2, &c2);
            while (getchar() != '\n'); // Buffer saaf karne ke liye

            if (r1 >= 0 && r2 < 15 && c1 >= 0 && c2 < 30 && r1 <= r2 && c1 <= c2) {
                for (r = r1; r <= r2; r++) {
                    for (c = c1; c <= c2; c++) {
                        if (r == r1 || r == r2 || c == c1 || c == c2) canvas[r][c] = brush;
                    }
                }
                printf("Box ban gaya! Dekhne ke liye koi bhi key dabayein...");
            } else {
            	  printf("Galat numbers! Row (0-14) aur Col (0-29) ke beech daalein...");
            }
            getch();
        }
        else if (key == 'l' || key == 'L') {
            printf("\n\n[LINE TOOL] Row (0-14), StartCol (0-29), EndCol (0-29) likhein");
            printf("\nExample: 7 3 25  --> Enter here: ");
            scanf("%d %d %d", &r1, &c1, &c2);
            while (getchar() != '\n');

            if (r1 >= 0 && r1 < 15 && c1 >= 0 && c2 < 30 && c1 <= c2) {
                for (c = c1; c <= c2; c++) canvas[r1][c] = brush;
                printf("Line ban gayi! Dekhne ke liye koi bhi key dabayein...");
            } else {
                printf("Galat numbers! Sahi range daalein...");
                     }
            getch();
        }
        else if (key == 'f' || key == 'F') {
            for (r = 0; r < 15; r++)
                for (c = 0; c < 30; c++)
                    canvas[r][c] = brush;
        }
        else if (key == 'c' || key == 'C') {
            printf("\n\n[COLOR TOOL] 1=Green  2=Aqua  3=Red  4=Yellow  5=Purple  6=White: ");
            scanf("%d", &colorOpt);
            while (getchar() != '\n');

            if (colorOpt == 1) system("color 0A");
            else if (colorOpt == 2) system("color 0B");
            else if (colorOpt == 3) system("color 0C");
            else if (colorOpt == 4) system("color 0E");
            else if (colorOpt == 5) system("color 0D");
            else system("color 07");
                 }
        else if (key == 'v' || key == 'V') {
            printf("\n\n[SAVE ART] File ka naam likhein (jaise: myart.txt): ");
            scanf("%s", fileName);
            while (getchar() != '\n');

            fp = fopen(fileName, "w");
            if (fp != NULL) {
                for (r = 0; r < 15; r++) {
                    for (c = 0; c < 30; c++) fprintf(fp, "%c", canvas[r][c]);
                    fprintf(fp, "\n");
                }
                fclose(fp);
                printf("Drawing '%s' mein save ho gayi! Press any key...", fileName);
                getch();
            }
        }
        else if (key == 'x' || key == 'X') {
            for (r = 0; r < 15; r++)
                for (c = 0; c < 30; c++)
                    canvas[r][c] = '.';
        }
        else if (key == 'q' || key == 'Q') {
        	 printf("\nExiting MS Paint Studio...\n\n");
            break;
        }
    }
}
void lockScreen() {
    char entered[30], savedPass[30] = "dolly123", newPass[30];
    int choice;
    FILE *fp;

    // File se saved password padhna (agar pehle badla gaya ho)
    fp = fopen("os_pass.txt", "r");
    if (fp != NULL) {
        fscanf(fp, "%s", savedPass);
        fclose(fp);
    }

    while (1) {
        system("cls");
        printf("==============================================\n");
        printf("          [LOCKED] MINI OS SECURITY           \n");
        printf("==============================================\n");
        printf("  Default Password: dolly123 (Ya aapka set password)\n\n");
        printf("  1. Unlock Mini OS\n");
        printf("  2. Change Lock Password\n");
        printf("  Choose (1-2): ");
        scanf("%d", &choice);
         while (getchar() != '\n');

        if (choice == 1) {
            printf("\n  Enter Password to Unlock: ");
            scanf("%s", entered);
            while (getchar() != '\n');

            if (strcmp(entered, savedPass) == 0) {
                printf("\n  [UNLOCKED] Welcome back, Dolly!\n");
                Sleep(900);
                system("cls");
                break;
            } else {
                printf("\n  [ERROR] Galat Password! Dobara koshish karein.\n");
                Sleep(1000);
            }
        } 
        else if (choice == 2) {
            printf("\n  Purana Password daalein: ");
            scanf("%s", entered);
            while (getchar() != '\n');
              if (strcmp(entered, savedPass) == 0) {
                printf("  Naya Password likhein (bina space ke): ");
                scanf("%s", newPass);
                while (getchar() != '\n');

                fp = fopen("os_pass.txt", "w");
                if (fp != NULL) {
                    fprintf(fp, "%s", newPass);
                    fclose(fp);
                    strcpy(savedPass, newPass);
                    printf("\n  Password successfully badal kar '%s' kar diya gaya!\n", savedPass);
                }
                Sleep(1200);
            } else {
                printf("\n  Purana Password galat hai! Change nahi ho sakta.\n");
                Sleep(1100);
            }
        }
}
}
void openCalendar() {
    int choice, month, year, day, daysInMonth, startDay, i;
    int y, m, d, bDay, bMonth, bYear, cDay, cMonth, cYear, ageY, ageM, ageD;
    char eventText[200], line[250];
    char *months[] = {"", "January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December"};
    char *weekDays[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    int monthDays[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    FILE *fp;

    while (1) {
        system("cls");
        printf("==== MINI OS SMART CALENDAR & DATE TOOLS ====\n");
        printf("1. View Monthly Calendar (Any Month & Year)\n");
        printf("2. Add Event / Birthday / Exam Reminder\n");
        printf("3. View All Saved Events\n");
        printf("4. Find Weekday of Any Date (e.g., Birthday Day)\n");
        printf("5. Exact Age Calculator (Years, Months, Days)\n");
        printf("6. Clear All Saved Events\n");
        printf("7. Back to OS\n");
        printf("Choose an option (1-7): ");
        scanf("%d", &choice);
        while (getchar() != '\n');
          if (choice == 1) {
            printf("\nMonth likhein (1-12): ");
            scanf("%d", &month);
            printf("Year likhein (jaise 2026): ");
            scanf("%d", &year);
            while (getchar() != '\n');

            if (month < 1 || month > 12 || year < 1) {
                printf("Galat Month ya Year!\n");
                Sleep(1000);
                continue;
            }

            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
                monthDays[2] = 29;
            else
                monthDays[2] = 28;

            daysInMonth = monthDays[month];
            y = year; m = month; d = 1;
            if (m < 3) { m += 12; y -= 1; }
            startDay = (d + 2*m + 3*(m+1)/5 + y + y/4 - y/100 + y/400 + 1) % 7;
              system("cls");
            printf("====================================\n");
            printf("         %s %d\n", months[month], year);
            printf("====================================\n");
            printf(" Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

            for (i = 0; i < startDay; i++) printf("     ");
            for (day = 1; day <= daysInMonth; day++) {
                printf("%4d ", day);
                if ((day + startDay) % 7 == 0) printf("\n");
            }
            printf("\n====================================\n");
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 2) {
            printf("\nDate aur Event likhein (jaise: 15 Aug 2026 - Independence Day):\n> ");
            fgets(eventText, sizeof(eventText), stdin);

            fp = fopen("calendar_events.txt", "a");
            if (fp != NULL) {
                fprintf(fp, "* %s", eventText);
                fclose(fp);
                printf("\nEvent successfully saved!\n");
            }
              Sleep(1000);
        } 
        else if (choice == 3) {
            fp = fopen("calendar_events.txt", "r");
            system("cls");
            printf("==== SAVED EVENTS & REMINDERS ====\n\n");
            if (fp == NULL) printf("Abhi koi event save nahi hai!\n");
            else {
                while (fgets(line, sizeof(line), fp) != NULL) printf("%s", line);
                fclose(fp);
            }
            printf("\n----------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 4) {
            // FIND WEEKDAY OF ANY DATE
            printf("\nDate daalein (Day Month Year, jaise 9 12 2026): ");
            scanf("%d %d %d", &d, &m, &y);
            while (getchar() != '\n');
    if (m < 1 || m > 12 || d < 1 || d > 31) {
                printf("Galat Date!\n");
                Sleep(1000);
                continue;
            }
            int origD = d, origM = m, origY = y;
            if (m < 3) { m += 12; y -= 1; }
            int wDay = (d + 2*m + 3*(m+1)/5 + y + y/4 - y/100 + y/400 + 1) % 7;

            printf("\n--> %02d/%02d/%d ko '%s' hai/tha!\n", origD, origM, origY, weekDays[wDay]);
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 5) {
            // EXACT AGE CALCULATOR
            printf("\nApni Date of Birth daalein (Day Month Year, jaise 10 5 2010): ");
            scanf("%d %d %d", &bDay, &bMonth, &bYear);
            printf("Aaj ki Date daalein (Day Month Year, jaise 9 12 2026): ");
            scanf("%d %d %d", &cDay, &cMonth, &cYear);
            while (getchar() != '\n');
             if (cDay < bDay) {
                cDay += 30;
                cMonth -= 1;
            }
            if (cMonth < bMonth) {
                cMonth += 12;
                cYear -= 1;
            }
            ageD = cDay - bDay;
            ageM = cMonth - bMonth;
            ageY = cYear - bYear;

            printf("\n--> Aapki Exact Age: %d Years, %d Months, %d Days!\n", ageY, ageM, ageD);
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 6) {
            fp = fopen("calendar_events.txt", "w");
            if (fp != NULL) fclose(fp);
            printf("\nSaare saved events clear kar diye gaye!\n");
            Sleep(1000);
        } 
         else {
            printf("Returning to OS...\n\n");
            break;
        }
    }

}
void openQuizApp() {
    int menuChoice, topic, i, score, lifelineUsed, qCount;
    char ans, playerName[40], customQ[200], optA[60], optB[60], optC[60], optD[60], corrOpt, line[300];
    FILE *fp;

    char *cQues[5] = {
        "1. C language kisne banayi thi?\n   a) Dennis Ritchie  b) James Gosling  c) Guido van Rossum  d) Bjarne Stroustrup",
        "2. File ko read mode mein kholne ke liye kaunsa symbol use hota hai?\n   a) \"w\"  b) \"r\"  c) \"a\"  d) \"x\"",
        "3. C mein string compare karne ka function kaunsa hai?\n   a) strcpy()  b) strlen()  c) strcmp()  d) strcat()",
        "4. Loop ko turant rokne ka keyword kaunsa hai?\n   a) continue  b) stop  c) exit  d) break",
        "5. Har C program ka execution kis function se shuru hota hai?\n   a) start()  b) main()  c) void()  d) run()"
    };
    char cAns[5] = {'a', 'b', 'c', 'd', 'b'};
      char *gkQues[5] = {
        "1. Bharat ka National Space Day kab manaya jata hai?\n   a) 15 August  b) 23 August  c) 26 January  d) 5 September",
        "2. Solar System ka sabse bada planet kaunsa hai?\n   a) Earth  b) Mars  c) Jupiter  d) Saturn",
        "3. 'Missile Man of India' kise kaha jata hai?\n   a) Vikram Sarabhai  b) Homi Bhabha  c) Dr. APJ Abdul Kalam  d) CV Raman",
        "4. World Computer Literacy Day kab hota hai?\n   a) 2 December  b) 10 May  c) 14 November  d) 1 January",
        "5. Bharat ki pehli Mahila President kaun thi?\n   a) Indira Gandhi  b) Pratibha Patil  c) Sarojini Naidu  d) Kiran Bedi"
    };
    char gkAns[5] = {'b', 'c', 'c', 'a', 'b'};

    char *aiQues[5] = {
        "1. CPU ka full form kya hai?\n   a) Central Process Unit  b) Central Processing Unit  c) Computer Personal Unit  d) Control Processing Unit",
        "2. AI ka full form kya hai?\n   a) Automated Internet  b) Artificial Intelligence  c) Advanced Interface  d) Auto Input",
        "3. 1 Byte mein kitne Bits hote hain?\n   a) 4 Bits  b) 16 Bits  c) 8 Bits  d) 32 Bits",
        "4. RAM kaisi memory hai?\n   a) Permanent  b) Volatile (Temporary)  c) Optical  d) External",
        "5. Python aur C kya hain?\n   a) Operating Systems  b) Web Browsers  c) Programming Languages  d) Antivirus"
    };
    char aiAns[5] = {'b', 'b', 'c', 'b', 'c'};
       while (1) {
        system("cls");
        printf("==================================================\n");
        printf("          MINI OS PRO QUIZ STUDIO (ALL-IN-ONE)    \n");
        printf("==================================================\n");
        printf("  1. Play C Programming Quiz\n");
        printf("  2. Play General Knowledge (GK) Quiz\n");
        printf("  3. Play Computer & AI Quiz\n");
        printf("  4. Play My Custom Saved Quiz\n");
        printf("  5. Add New Question to Custom Quiz\n");
        printf("  6. View Quiz Scoreboard / History\n");
        printf("  7. Back to OS\n");
        printf("  Choose an option (1-7): ");
        scanf("%d", &menuChoice);
        while (getchar() != '\n');

        if (menuChoice >= 1 && menuChoice <= 3) {
            score = 0;
            lifelineUsed = 0;
            system("cls");
            printf("==== QUIZ STARTED! (a/b/c/d likhein ya 'L' for 50-50 Lifeline) ====\n\n");
               for (i = 0; i < 5; i++) {
                if (menuChoice == 1) printf("%s\n", cQues[i]);
                else if (menuChoice == 2) printf("%s\n", gkQues[i]);
                else printf("%s\n", aiQues[i]);

                char correct = (menuChoice == 1) ? cAns[i] : (menuChoice == 2) ? gkAns[i] : aiAns[i];

                printf("Your Answer (a/b/c/d or L): ");
                scanf(" %c", &ans);
                while (getchar() != '\n');
                ans = tolower((unsigned char)ans);
                     // 50-50 LIFELINE LOGIC
                if (ans == 'l') {
                    if (lifelineUsed == 0) {
                        lifelineUsed = 1;
                        char wrongOpt = (correct == 'a') ? 'c' : 'a';
                        printf("  [50-50 LIFELINE USED!] Sirf ye 2 options bache hain: '%c' ya '%c'\n", correct, wrongOpt);
                        printf("  Ab apna final answer likhein (%c/%c): ", correct, wrongOpt);
                        scanf(" %c", &ans);
                        while (getchar() != '\n');
                        ans = tolower((unsigned char)ans);
                    } else {
                        printf("  [!] Aap 50-50 Lifeline pehle hi use kar chuki hain! Answer likhein (a/b/c/d): ");
                        scanf(" %c", &ans);
                        while (getchar() != '\n');
                        ans = tolower((unsigned char)ans);
                                   }
                }

                if (ans == correct) {
                    printf("--> Sahi Jawab! (+1 Point)\n\n");
                    score++;
                } else {
                    printf("--> Galat! Sahi jawab '%c' tha.\n\n", correct);
                }
                         Sleep(500);
            }

            printf("==================================================\n");
            printf("  FINAL SCORE: %d / 5\n", score);
            if (score == 5) printf("  GRADE: A+ (GENIUS LEVEL!)\n");
            else if (score >= 3) printf("  GRADE: A (SHABASH! Bahut Badhiya!)\n");
            else printf("  GRADE: B (Good Try! Keep Practicing!)\n");

            // Scoreboard mein save karna
            fp = fopen("quiz_scores.txt", "a");
            if (fp != NULL) {
                fprintf(fp, "Category %d | Score: %d/5\n", menuChoice, score);
                fclose(fp);
            }
              printf("==================================================\n");
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
        }
        else if (menuChoice == 4) {
            // PLAY CUSTOM SAVED QUIZ
            fp = fopen("custom_quiz.txt", "r");
            system("cls");
            if (fp == NULL) {
                printf("Abhi koi Custom Question save nahi hai! Pehle Option 5 se question jodein.\n");
                printf("\nWapas jaane ke liye koi bhi button dabayein...");
                getch();
                continue;
            }
              score = 0; qCount = 0;
            printf("==== MY CUSTOM QUIZ ====\n\n");
            while (fgets(customQ, sizeof(customQ), fp) != NULL) {
                fgets(optA, sizeof(optA), fp);
                fgets(optB, sizeof(optB), fp);
                fgets(optC, sizeof(optC), fp);
                fgets(optD, sizeof(optD), fp);
                fscanf(fp, " %c\n", &corrOpt);
       qCount++;
                printf("Q%d. %s   a) %s   b) %s   c) %s   d) %s", qCount, customQ, optA, optB, optC, optD);
                printf("Your Answer (a/b/c/d): ");
                scanf(" %c", &ans);
                while (getchar() != '\n');
                if (tolower((unsigned char)ans) == tolower((unsigned char)corrOpt)) {
                    printf("--> Sahi Jawab!\n\n");
                    score++;
                } else {
                    printf("--> Galat! Sahi jawab '%c' tha.\n\n", corrOpt);
                }
            }
            fclose(fp);
            printf("Custom Quiz Score: %d / %d\n", score, qCount);
            printf("\nWapas jaane ke liye koi bhi button dabayein...");
                  getch();
        }
        else if (menuChoice == 5) {
            // ADD CUSTOM QUESTION
            printf("\nNaya Question likhein: ");
            fgets(customQ, sizeof(customQ), stdin);
            printf("Option a: "); fgets(optA, sizeof(optA), stdin);
            printf("Option b: "); fgets(optB, sizeof(optB), stdin);
            printf("Option c: "); fgets(optC, sizeof(optC), stdin);
            printf("Option d: "); fgets(optD, sizeof(optD), stdin);
            printf("Sahi Option ka letter likhein (a/b/c/d): ");
            scanf(" %c", &corrOpt);
            while (getchar() != '\n');

            fp = fopen("custom_quiz.txt", "a");
            if (fp != NULL) {
                fprintf(fp, "%s%s%s%s%s%c\n", customQ, optA, optB, optC, optD, corrOpt);
                fclose(fp);
                printf("\nQuestion successfully Custom Quiz mein save ho gaya!\n");
            }
            Sleep(1100);
        }
             else if (menuChoice == 6) {
            // VIEW SCOREBOARD
            fp = fopen("quiz_scores.txt", "r");
            system("cls");
            printf("==== MINI OS QUIZ SCOREBOARD ====\n\n");
            if (fp == NULL) printf("Abhi tak koi quiz nahi khela gaya hai!\n");
            else {
                while (fgets(line, sizeof(line), fp) != NULL) printf("* %s", line);
                fclose(fp);
            }
            printf("\n---------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        }
        else {
            printf("\nReturning to OS...\n\n");
            break;
        }
}
}
void openTaskManager() {
    int choice, killId, i, j, n, algoChoice, tq;
    char procName[12][30] = {
        "System_Kernel.sys",
        "MiniOS_Shell.exe",
        "AI_Chatbot_Core.exe",
        "Word_Processor.exe",
        "MS_Paint_Engine.exe",
        "Game_Center_7in1.exe"
    };
    int procPID[12] = {101, 104, 210, 305, 412, 518};
    int procRAM[12] = {120, 85, 240, 150, 190, 310};
    int procCPU[12] = {4, 2, 18, 9, 14, 25};
    int isRunning[12] = {1, 1, 1, 1, 1, 1};
    int totalProcs = 6;
    int totalRAM = 2048; // 2048 MB (2 GB Virtual RAM)
   while (1) {
        int usedRAM = 0, totalCPU = 0;
        for (i = 0; i < totalProcs; i++) {
            if (isRunning[i]) {
                usedRAM += procRAM[i];
                totalCPU += procCPU[i];
            }
        }
        if (totalCPU > 100) totalCPU = 100;

        system("cls");
        printf("======================================================================\n");
        printf("          MINI OS KERNEL MONITOR & PROCESS MANAGER (PRO)              \n");
        printf("======================================================================\n");
  // Visual CPU Bar
        printf("  CPU Load: [");
        for (i = 0; i < 20; i++) printf(i < (totalCPU / 5) ? "#" : ".");
        printf("] %d%%\n", totalCPU);

        // Visual RAM Bar
        printf("  RAM Used: [");
        for (i = 0; i < 20; i++) printf(i < ((usedRAM * 20) / totalRAM) ? "#" : ".");
        printf("] %d / %d MB (Free: %d MB)\n", usedRAM, totalRAM, totalRAM - usedRAM);

        printf("----------------------------------------------------------------------\n");
        printf("  PID    PROCESS NAME                 STATUS       RAM       CPU\n");
        printf("----------------------------------------------------------------------\n");

        for (i = 0; i < totalProcs; i++) {
            printf("  %-6d %-28s %-12s %-5d MB   %d%%\n",
                   procPID[i],
                   procName[i],
                   isRunning[i] ? "RUNNING" : "STOPPED",
                   isRunning[i] ? procRAM[i] : 0,
                   isRunning[i] ? procCPU[i] : 0);
        }
           printf("======================================================================\n");
        printf("  1. End Task / Kill a Process (Free RAM)\n");
        printf("  2. Restart All Stopped Processes\n");
        printf("  3. Start / Load New Custom Process into RAM\n");
        printf("  4. CPU Scheduling Lab (FCFS, SJF & Round Robin + Gantt Chart)\n");
        printf("  5. Back to OS\n");
        printf("  Choose an option (1-5): ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        if (choice == 1) {
            printf("\n  Kis Process ka PID band (End Task) karna hai?: ");
            scanf("%d", &killId);
            while (getchar() != '\n');
             if (killId == 101 || killId == 104) {
                printf("  [CRITICAL ERROR] System Kernel ya Shell ko band nahi kar sakte!\n");
                Sleep(1400);
            } else {
                int found = 0;
                for (i = 0; i < totalProcs; i++) {
                    if (procPID[i] == killId && isRunning[i] == 1) {
                        isRunning[i] = 0;
                        printf("  [SUCCESS] '%s' (PID %d) terminated! %d MB RAM freed!\n",
                               procName[i], killId, procRAM[i]);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("  Process nahi mila ya pehle se stopped hai!\n");
                Sleep(1200);
            }
        } 
        else if (choice == 2) {
            for (i = 0; i < totalProcs; i++) isRunning[i] = 1;
            printf("\n  Saare processes wapas start kar diye gaye!\n");
             Sleep(900);
        } 
        else if (choice == 3) {
            // LOAD NEW PROCESS INTO RAM
            if (totalProcs >= 12) {
                printf("\n  [MEMORY FULL] Process table full hai!\n");
                Sleep(1200);
                continue;
            }
            int newRAM;
            printf("\n  Naye Process ka naam likhein (jaise: Music_Player.exe): ");
            scanf("%s", procName[totalProcs]);
            printf("  Kitni RAM (MB) chahiye? (jaise 250): ");
            scanf("%d", &newRAM);
            while (getchar() != '\n');

            if (usedRAM + newRAM > totalRAM) {
                printf("  [OUT OF MEMORY ERROR] Itni free RAM available nahi hai!\n");
                Sleep(1400);
            } else {
                procPID[totalProcs] = 600 + totalProcs * 11;
                procRAM[totalProcs] = newRAM;
                  procCPU[totalProcs] = 8;
                isRunning[totalProcs] = 1;
                totalProcs++;
                printf("  [LOADED] Naya process RAM mein load ho gaya!\n");
                Sleep(1100);
            }
        } 
        else if (choice == 4) {
            // BCA OS PRACTICAL: 3 CPU SCHEDULING ALGORITHMS + GANTT CHART
            int bt[10], wt[10], tat[10], pid[10], rem_bt[10];
            float avgWT = 0, avgTAT = 0;

            system("cls");
            printf("==== BCA OS LAB: CPU SCHEDULING SIMULATOR ====\n");
            printf("1. FCFS (First Come First Serve)\n");
            printf("2. SJF  (Shortest Job First - Non-Preemptive)\n");
            printf("3. Round Robin (Time Quantum Scheduling)\n");
            printf("Select Algorithm (1-3): ");
            scanf("%d", &algoChoice);
               printf("Kitne processes schedule karne hain? (1-10): ");
            scanf("%d", &n);
            while (getchar() != '\n');

            if (n < 1 || n > 10) continue;

            for (i = 0; i < n; i++) {
                pid[i] = i + 1;
                printf("Process P%d ka Burst Time likhein: ", i + 1);
                scanf("%d", &bt[i]);
                rem_bt[i] = bt[i];
                while (getchar() != '\n');
            }

            if (algoChoice == 2) {
            	      for (i = 0; i < n - 1; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (bt[i] > bt[j]) {
                            int t = bt[i]; bt[i] = bt[j]; bt[j] = t;
                            int p = pid[i]; pid[i] = pid[j]; pid[j] = p;
                        }
                    }
                }
            }

            if (algoChoice == 1 || algoChoice == 2) {
                wt[0] = 0;
                for (i = 1; i < n; i++) wt[i] = wt[i - 1] + bt[i - 1];
                for (i = 0; i < n; i++) {
                    tat[i] = wt[i] + bt[i];
                    avgWT += wt[i];
                    avgTAT += tat[i];
                }
                    printf("\n--- GANTT CHART ---\n|");
                for (i = 0; i < n; i++) printf("  P%d  |", pid[i]);
                printf("\n0");
                int curr = 0;
                for (i = 0; i < n; i++) { curr += bt[i]; printf("     %2d", curr); }

                printf("\n\n------------------------------------------------------------\n");
                printf("  PROCESS    BURST TIME    WAITING TIME    TURNAROUND TIME\n");
                printf("------------------------------------------------------------\n");
                for (i = 0; i < n; i++) {
                    printf("  P%-9d %-13d %-15d %d\n", pid[i], bt[i], wt[i], tat[i]);
                }
                printf("------------------------------------------------------------\n");
                printf("  Avg Waiting Time: %.2f | Avg Turnaround Time: %.2f\n", avgWT / n, avgTAT / n);
            } 
            else if (algoChoice == 3) {
                printf("Time Quantum likhein (jaise 2): ");
                scanf("%d", &tq);
                while (getchar() != '\n');
                
                int time = 0, done;
                printf("\n--- ROUND ROBIN GANTT CHART ---\n|");
                while (1) {
                    done = 1;
                    for (i = 0; i < n; i++) {
                        if (rem_bt[i] > 0) {
                            done = 0;
                            printf(" P%d |", pid[i]);
                            if (rem_bt[i] > tq) {
                                time += tq;
                                rem_bt[i] -= tq;
                            } else {
                                time += rem_bt[i];
                                wt[i] = time - bt[i];
                                rem_bt[i] = 0;
                            }
                        }
                    }
                    if (done) break;
                }
                for (i = 0; i < n; i++) {
                	 tat[i] = bt[i] + wt[i];
                    avgWT += wt[i];
                    avgTAT += tat[i];
                }
                printf("\n\n------------------------------------------------------------\n");
                printf("  PROCESS    BURST TIME    WAITING TIME    TURNAROUND TIME\n");
                printf("------------------------------------------------------------\n");
                for (i = 0; i < n; i++) {
                    printf("  P%-9d %-13d %-15d %d\n", pid[i], bt[i], wt[i], tat[i]);
                }
                printf("------------------------------------------------------------\n");
                printf("  Avg Waiting Time: %.2f | Avg Turnaround Time: %.2f\n", avgWT / n, avgTAT / n);
            }

            printf("\nWapas jaane ke liye koi bhi button dabayein...");
            getch();
                  } 
        else {
            printf("\nReturning to OS...\n\n");
            break;
        }
    }
}
void openRealCMD() {
    int choice;
    char winCmd[150];

    while (1) {
        system("cls");
        printf("==================================================================\n");
        printf("       MINI OS <-> REAL WINDOWS HARDWARE & COMMAND BRIDGE         \n");
        printf("==================================================================\n");
        printf("  1. Real Laptop Specs (OS, RAM, Processor & BIOS Info)\n");
        printf("  2. Network & Wi-Fi IP Address Check (ipconfig)\n");
        printf("  3. Real Windows Running Processes List (tasklist)\n");
        printf("  4. Current Folder Files & Storage Details (dir)\n");
        printf("  5. Real System Date, Time & Windows Version\n");
        printf("  6. Interactive Real Windows Terminal (Type Any CMD Command)\n");
        printf("  7. Back to Mini OS\n");
        printf("  Choose an option (1-7): ");
        scanf("%d", &choice);
        while (getchar() != '\n');
     if (choice == 1) {
            system("cls");
            printf("Loading real laptop hardware specs (please wait 2 sec)...\n\n");
            system("systeminfo | findstr /B /C:\"OS Name\" /C:\"OS Version\" /C:\"System Manufacturer\" /C:\"System Model\" /C:\"Total Physical Memory\" /C:\"Available Physical Memory\"");
            printf("\n------------------------------------------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 2) {
            system("cls");
            printf("==== REAL NETWORK & IP DIAGNOSTICS ====\n\n");
            system("ipconfig | findstr /I \"IPv4 Subnet Default\"");
            printf("\n----------------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 3) {
            system("cls");
            printf("==== REAL WINDOWS LIVE PROCESSES (TOP 25) ====\n\n");
            system("tasklist | more");
            printf("\n----------------------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
            else if (choice == 4) {
            system("cls");
            printf("==== CURRENT DIRECTORY STORAGE & FILES ====\n\n");
            system("dir");
            printf("\n-------------------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
        else if (choice == 5) {
            system("cls");
            printf("==== REAL SYSTEM CLOCK & WINDOWS VERSION ====\n\n");
            system("ver");
            system("date /t");
            system("time /t");
            printf("User Account: ");
            system("whoami");
            printf("\n---------------------------------------------\n");
            printf("Wapas jaane ke liye koi bhi button dabayein...");
            getch();
        } 
         else if (choice == 6) {
            system("cls");
            printf("==== INTERACTIVE WINDOWS SHELL (Type 'back' to return) ====\n");
            printf("Examples: whoami, ver, hostname, tree, ping 8.8.8.8\n\n");

            while (1) {
                printf("Real-Win> ");
                fgets(winCmd, sizeof(winCmd), stdin);
                winCmd[strcspn(winCmd, "\n")] = '\0';

                if (strcmp(winCmd, "back") == 0 || strcmp(winCmd, "exit") == 0) {
                    break;
                }
                if (strlen(winCmd) > 0) {
                    system(winCmd);
                    printf("\n");
                         }
            }
        } 
        else {
            printf("\nReturning to Mini OS...\n\n");
            break;
        }
    }
}
void openAboutOS() {
    system("cls");
    printf("==================================================================\n");
    printf("               MINI OS v2.0 PRO - SYSTEM ARCHITECTURE             \n");
    printf("==================================================================\n");
    printf("  Developer     : Dolly Omar (BCA Student)\n");
    printf("  Language      : Pure C Programming (Console Kernel & Shell)\n");
    printf("  Total Modules : 18 Integrated Applications & Kernel Tools\n");
    printf("  Status        : Complete Production Build (2026)\n");
    printf("------------------------------------------------------------------\n");
    printf("  CORE MODULES INCLUDED:\n");
    printf("  * Security & Kernel : Synced Boot Login, Lock Screen, TaskMgr\n");
    printf("  * OS Lab & Hardware : FCFS/SJF/RR CPU Scheduler, Real CMD Bridge\n");
    printf("  * Office & Docs     : Word, Adv_Word (Ctrl+F/H), Notepad, To-Do\n");
    printf("  * Creative & Study  : Pro MS Paint Studio, Smart Calendar, Quiz\n");
    printf("  * Utilities & Fun   : 2 Calculators, Timer, AI Bot, 7-in-1 Games\n");
    printf("==================================================================\n");
    printf("\n  Press any key to return to OS...");
    getch();
    system("cls");
}




