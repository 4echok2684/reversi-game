char monitor[10][11]; // текущее игровое поле
int currentPlayer = 0;
int gamemode = 1;
int diff = 6;
int pass_count = 0;
bool iscompth = false;
int blackCount = 0;
int whiteCount = 0;
struct coordinaty {
	int x;
	int y;
};

#pragma once

namespace ZhupaninIvanKursovayawinf {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
			blackImage = Image::FromFile("black.png");
			whiteImage = Image::FromFile("white.png");
			dotImage = Image::FromFile("green.png");
			fonImage = Image::FromFile("fon.png");
			timerComputerMove = gcnew Timer();
			timerComputerMove->Interval = 700; // Задержка 700 мс
			timerComputerMove->Tick += gcnew EventHandler(this, &MyForm::timerComputerMove_Tick);
			random = gcnew Random();
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Timer^ timerComputerMove;
	private: System::Windows::Forms::PageSetupDialog^ pageSetupDialog1;
	private: System::Windows::Forms::Button^ btn_start;
	private:
		Image^ blackImage;
		Image^ whiteImage;
		Image^ dotImage;
		Image^ fonImage;
		Random^ random;
	protected:
		array <PictureBox^, 2>^ pole = gcnew array <PictureBox^, 2>(10, 10);
	private: System::Windows::Forms::Label^ label_txt;
	private: System::Windows::Forms::RadioButton^ btn_diff_easy;
	private: System::Windows::Forms::RadioButton^ btn_diff_middle;
	private: System::Windows::Forms::RadioButton^ btn_diff_hard;


	private: System::Windows::Forms::Panel^ difficulty;
	private: System::Windows::Forms::Panel^ pnl_menu;

	private: System::Windows::Forms::Label^ head;
	private: System::Windows::Forms::Button^ game_player;
	private: System::Windows::Forms::Button^ about;

	private: System::Windows::Forms::Button^ rules;
	private: System::Windows::Forms::Button^ game_comp;
	private: System::Windows::Forms::Panel^ pnl_rules;

	private: System::Windows::Forms::TextBox^ text_rules;

	private: System::Windows::Forms::Label^ lbl_rules;
	private: System::Windows::Forms::Button^ close_rules;
	private: System::Windows::Forms::Panel^ pnl_about;

	private: System::Windows::Forms::Label^ lbl_about;
	private: System::Windows::Forms::TextBox^ txt_about;
	private: System::Windows::Forms::Button^ to_menu_pr;
	private: System::Windows::Forms::Label^ lbl_diff;
	private: System::Windows::Forms::Label^ lbl_count;
	private: System::Windows::Forms::Label^ black_count;
	private: System::Windows::Forms::Label^ white_count;
	private: System::Windows::Forms::Button^ back_to_menu;








	protected:
	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->btn_start = (gcnew System::Windows::Forms::Button());
			this->label_txt = (gcnew System::Windows::Forms::Label());
			this->btn_diff_easy = (gcnew System::Windows::Forms::RadioButton());
			this->btn_diff_middle = (gcnew System::Windows::Forms::RadioButton());
			this->btn_diff_hard = (gcnew System::Windows::Forms::RadioButton());
			this->difficulty = (gcnew System::Windows::Forms::Panel());
			this->pnl_menu = (gcnew System::Windows::Forms::Panel());
			this->about = (gcnew System::Windows::Forms::Button());
			this->rules = (gcnew System::Windows::Forms::Button());
			this->game_comp = (gcnew System::Windows::Forms::Button());
			this->game_player = (gcnew System::Windows::Forms::Button());
			this->head = (gcnew System::Windows::Forms::Label());
			this->pnl_rules = (gcnew System::Windows::Forms::Panel());
			this->close_rules = (gcnew System::Windows::Forms::Button());
			this->text_rules = (gcnew System::Windows::Forms::TextBox());
			this->lbl_rules = (gcnew System::Windows::Forms::Label());
			this->pnl_about = (gcnew System::Windows::Forms::Panel());
			this->to_menu_pr = (gcnew System::Windows::Forms::Button());
			this->txt_about = (gcnew System::Windows::Forms::TextBox());
			this->lbl_about = (gcnew System::Windows::Forms::Label());
			this->lbl_diff = (gcnew System::Windows::Forms::Label());
			this->lbl_count = (gcnew System::Windows::Forms::Label());
			this->black_count = (gcnew System::Windows::Forms::Label());
			this->white_count = (gcnew System::Windows::Forms::Label());
			this->back_to_menu = (gcnew System::Windows::Forms::Button());
			this->difficulty->SuspendLayout();
			this->pnl_menu->SuspendLayout();
			this->pnl_rules->SuspendLayout();
			this->pnl_about->SuspendLayout();
			this->SuspendLayout();
			// 
			// btn_start
			// 
			this->btn_start->Font = (gcnew System::Drawing::Font(L"Century Gothic", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btn_start->Location = System::Drawing::Point(849, 499);
			this->btn_start->Name = L"btn_start";
			this->btn_start->Size = System::Drawing::Size(290, 102);
			this->btn_start->TabIndex = 0;
			this->btn_start->Text = L"Начать игру";
			this->btn_start->UseVisualStyleBackColor = true;
			this->btn_start->Click += gcnew System::EventHandler(this, &MyForm::btn_start_Click);
			// 
			// label_txt
			// 
			this->label_txt->BackColor = System::Drawing::SystemColors::ControlLightLight;
			this->label_txt->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->label_txt->Font = (gcnew System::Drawing::Font(L"Century Gothic", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_txt->Location = System::Drawing::Point(40, 623);
			this->label_txt->Name = L"label_txt";
			this->label_txt->Size = System::Drawing::Size(709, 71);
			this->label_txt->TabIndex = 1;
			this->label_txt->Text = L"Нажмите Начать игру";
			this->label_txt->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// btn_diff_easy
			// 
			this->btn_diff_easy->AutoSize = true;
			this->btn_diff_easy->Checked = true;
			this->btn_diff_easy->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btn_diff_easy->Location = System::Drawing::Point(18, 7);
			this->btn_diff_easy->Name = L"btn_diff_easy";
			this->btn_diff_easy->Size = System::Drawing::Size(233, 28);
			this->btn_diff_easy->TabIndex = 2;
			this->btn_diff_easy->TabStop = true;
			this->btn_diff_easy->Text = L"Сложность Легко (6х6)";
			this->btn_diff_easy->UseVisualStyleBackColor = true;
			this->btn_diff_easy->CheckedChanged += gcnew System::EventHandler(this, &MyForm::btn_diff_easy_CheckedChanged);
			// 
			// btn_diff_middle
			// 
			this->btn_diff_middle->AutoSize = true;
			this->btn_diff_middle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->btn_diff_middle->Location = System::Drawing::Point(18, 52);
			this->btn_diff_middle->Name = L"btn_diff_middle";
			this->btn_diff_middle->Size = System::Drawing::Size(250, 28);
			this->btn_diff_middle->TabIndex = 3;
			this->btn_diff_middle->Text = L"Сложность Средне (8х8)";
			this->btn_diff_middle->UseVisualStyleBackColor = true;
			this->btn_diff_middle->CheckedChanged += gcnew System::EventHandler(this, &MyForm::btn_diff_middle_CheckedChanged);
			// 
			// btn_diff_hard
			// 
			this->btn_diff_hard->AutoSize = true;
			this->btn_diff_hard->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btn_diff_hard->Location = System::Drawing::Point(18, 99);
			this->btn_diff_hard->Name = L"btn_diff_hard";
			this->btn_diff_hard->Size = System::Drawing::Size(262, 28);
			this->btn_diff_hard->TabIndex = 4;
			this->btn_diff_hard->Text = L"Сложность Трудно(10х10)";
			this->btn_diff_hard->UseVisualStyleBackColor = true;
			this->btn_diff_hard->CheckedChanged += gcnew System::EventHandler(this, &MyForm::btn_diff_hard_CheckedChanged);
			// 
			// difficulty
			// 
			this->difficulty->Controls->Add(this->btn_diff_middle);
			this->difficulty->Controls->Add(this->btn_diff_easy);
			this->difficulty->Controls->Add(this->btn_diff_hard);
			this->difficulty->Location = System::Drawing::Point(849, 333);
			this->difficulty->Name = L"difficulty";
			this->difficulty->Size = System::Drawing::Size(283, 138);
			this->difficulty->TabIndex = 7;
			// 
			// pnl_menu
			// 
			this->pnl_menu->BackColor = System::Drawing::SystemColors::Info;
			this->pnl_menu->Controls->Add(this->about);
			this->pnl_menu->Controls->Add(this->rules);
			this->pnl_menu->Controls->Add(this->game_comp);
			this->pnl_menu->Controls->Add(this->game_player);
			this->pnl_menu->Controls->Add(this->head);
			this->pnl_menu->Location = System::Drawing::Point(29, 26);
			this->pnl_menu->Name = L"pnl_menu";
			this->pnl_menu->Size = System::Drawing::Size(1192, 692);
			this->pnl_menu->TabIndex = 8;
			// 
			// about
			// 
			this->about->Font = (gcnew System::Drawing::Font(L"Century Gothic", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->about->Location = System::Drawing::Point(376, 556);
			this->about->Name = L"about";
			this->about->Size = System::Drawing::Size(425, 100);
			this->about->TabIndex = 4;
			this->about->Text = L"О программе";
			this->about->UseVisualStyleBackColor = true;
			this->about->Click += gcnew System::EventHandler(this, &MyForm::about_Click);
			// 
			// rules
			// 
			this->rules->Font = (gcnew System::Drawing::Font(L"Century Gothic", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->rules->Location = System::Drawing::Point(376, 434);
			this->rules->Name = L"rules";
			this->rules->Size = System::Drawing::Size(425, 100);
			this->rules->TabIndex = 3;
			this->rules->Text = L"Правила";
			this->rules->UseVisualStyleBackColor = true;
			this->rules->Click += gcnew System::EventHandler(this, &MyForm::rules_Click);
			// 
			// game_comp
			// 
			this->game_comp->Font = (gcnew System::Drawing::Font(L"Century Gothic", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->game_comp->Location = System::Drawing::Point(376, 316);
			this->game_comp->Name = L"game_comp";
			this->game_comp->Size = System::Drawing::Size(425, 100);
			this->game_comp->TabIndex = 2;
			this->game_comp->Text = L"Игра с компьютером";
			this->game_comp->UseVisualStyleBackColor = true;
			this->game_comp->Click += gcnew System::EventHandler(this, &MyForm::game_comp_Click);
			// 
			// game_player
			// 
			this->game_player->Font = (gcnew System::Drawing::Font(L"Century Gothic", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->game_player->Location = System::Drawing::Point(376, 195);
			this->game_player->Name = L"game_player";
			this->game_player->Size = System::Drawing::Size(425, 100);
			this->game_player->TabIndex = 1;
			this->game_player->Text = L"Игра с человеком";
			this->game_player->UseVisualStyleBackColor = true;
			this->game_player->Click += gcnew System::EventHandler(this, &MyForm::game_player_Click);
			// 
			// head
			// 
			this->head->Font = (gcnew System::Drawing::Font(L"Century Gothic", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->head->Location = System::Drawing::Point(3, 41);
			this->head->Name = L"head";
			this->head->Size = System::Drawing::Size(1186, 151);
			this->head->TabIndex = 0;
			this->head->Text = L"РЕВЕРСИ";
			this->head->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// pnl_rules
			// 
			this->pnl_rules->Controls->Add(this->close_rules);
			this->pnl_rules->Controls->Add(this->text_rules);
			this->pnl_rules->Controls->Add(this->lbl_rules);
			this->pnl_rules->Location = System::Drawing::Point(29, 12);
			this->pnl_rules->Name = L"pnl_rules";
			this->pnl_rules->Size = System::Drawing::Size(1167, 706);
			this->pnl_rules->TabIndex = 9;
			// 
			// close_rules
			// 
			this->close_rules->Font = (gcnew System::Drawing::Font(L"Century Gothic", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->close_rules->Location = System::Drawing::Point(383, 613);
			this->close_rules->Name = L"close_rules";
			this->close_rules->Size = System::Drawing::Size(407, 57);
			this->close_rules->TabIndex = 2;
			this->close_rules->Text = L"Скрыть правила";
			this->close_rules->UseVisualStyleBackColor = true;
			this->close_rules->Click += gcnew System::EventHandler(this, &MyForm::close_rules_Click);
			// 
			// text_rules
			// 
			this->text_rules->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->text_rules->BackColor = System::Drawing::SystemColors::ControlLightLight;
			this->text_rules->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->text_rules->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 18, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->text_rules->ForeColor = System::Drawing::SystemColors::MenuText;
			this->text_rules->Location = System::Drawing::Point(47, 160);
			this->text_rules->Multiline = true;
			this->text_rules->Name = L"text_rules";
			this->text_rules->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->text_rules->Size = System::Drawing::Size(1078, 443);
			this->text_rules->TabIndex = 1;
			this->text_rules->Text = resources->GetString(L"text_rules.Text");
			// 
			// lbl_rules
			// 
			this->lbl_rules->BackColor = System::Drawing::SystemColors::Info;
			this->lbl_rules->Font = (gcnew System::Drawing::Font(L"Century Gothic", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_rules->Location = System::Drawing::Point(372, 41);
			this->lbl_rules->Name = L"lbl_rules";
			this->lbl_rules->Size = System::Drawing::Size(400, 76);
			this->lbl_rules->TabIndex = 0;
			this->lbl_rules->Text = L"Правила игры";
			this->lbl_rules->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// pnl_about
			// 
			this->pnl_about->Controls->Add(this->to_menu_pr);
			this->pnl_about->Controls->Add(this->txt_about);
			this->pnl_about->Controls->Add(this->lbl_about);
			this->pnl_about->Location = System::Drawing::Point(29, 11);
			this->pnl_about->Name = L"pnl_about";
			this->pnl_about->Size = System::Drawing::Size(1163, 707);
			this->pnl_about->TabIndex = 10;
			// 
			// to_menu_pr
			// 
			this->to_menu_pr->Font = (gcnew System::Drawing::Font(L"Century Gothic", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->to_menu_pr->Location = System::Drawing::Point(356, 582);
			this->to_menu_pr->Name = L"to_menu_pr";
			this->to_menu_pr->Size = System::Drawing::Size(459, 51);
			this->to_menu_pr->TabIndex = 2;
			this->to_menu_pr->Text = L"Вернуться на главную";
			this->to_menu_pr->UseVisualStyleBackColor = true;
			this->to_menu_pr->Click += gcnew System::EventHandler(this, &MyForm::to_menu_pr_Click);
			// 
			// txt_about
			// 
			this->txt_about->BackColor = System::Drawing::SystemColors::HighlightText;
			this->txt_about->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txt_about->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 21.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txt_about->Location = System::Drawing::Point(50, 169);
			this->txt_about->Multiline = true;
			this->txt_about->Name = L"txt_about";
			this->txt_about->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->txt_about->Size = System::Drawing::Size(1060, 377);
			this->txt_about->TabIndex = 1;
			this->txt_about->Text = resources->GetString(L"txt_about.Text");
			// 
			// lbl_about
			// 
			this->lbl_about->AutoSize = true;
			this->lbl_about->BackColor = System::Drawing::SystemColors::Info;
			this->lbl_about->Font = (gcnew System::Drawing::Font(L"Century Gothic", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_about->Location = System::Drawing::Point(401, 62);
			this->lbl_about->Name = L"lbl_about";
			this->lbl_about->Size = System::Drawing::Size(359, 56);
			this->lbl_about->TabIndex = 0;
			this->lbl_about->Text = L"О программе";
			this->lbl_about->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lbl_diff
			// 
			this->lbl_diff->AutoSize = true;
			this->lbl_diff->Font = (gcnew System::Drawing::Font(L"Century Gothic", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_diff->Location = System::Drawing::Point(813, 277);
			this->lbl_diff->Name = L"lbl_diff";
			this->lbl_diff->Size = System::Drawing::Size(363, 38);
			this->lbl_diff->TabIndex = 11;
			this->lbl_diff->Text = L"Выберите сложность";
			// 
			// lbl_count
			// 
			this->lbl_count->AutoSize = true;
			this->lbl_count->Font = (gcnew System::Drawing::Font(L"Century Gothic", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_count->Location = System::Drawing::Point(821, 35);
			this->lbl_count->Name = L"lbl_count";
			this->lbl_count->Size = System::Drawing::Size(158, 56);
			this->lbl_count->TabIndex = 12;
			this->lbl_count->Text = L"Счет:";
			// 
			// black_count
			// 
			this->black_count->AutoSize = true;
			this->black_count->Font = (gcnew System::Drawing::Font(L"Century Gothic", 27.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->black_count->Location = System::Drawing::Point(823, 114);
			this->black_count->Name = L"black_count";
			this->black_count->Size = System::Drawing::Size(205, 44);
			this->black_count->TabIndex = 13;
			this->black_count->Text = L"Черные: 0";
			// 
			// white_count
			// 
			this->white_count->AutoSize = true;
			this->white_count->Font = (gcnew System::Drawing::Font(L"Century Gothic", 27.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->white_count->Location = System::Drawing::Point(823, 185);
			this->white_count->Name = L"white_count";
			this->white_count->Size = System::Drawing::Size(177, 44);
			this->white_count->TabIndex = 14;
			this->white_count->Text = L"Белые: 0";
			// 
			// back_to_menu
			// 
			this->back_to_menu->Font = (gcnew System::Drawing::Font(L"Century Gothic", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->back_to_menu->Location = System::Drawing::Point(849, 623);
			this->back_to_menu->Name = L"back_to_menu";
			this->back_to_menu->Size = System::Drawing::Size(290, 71);
			this->back_to_menu->TabIndex = 15;
			this->back_to_menu->Text = L"Вернуться на главную";
			this->back_to_menu->UseVisualStyleBackColor = true;
			this->back_to_menu->Click += gcnew System::EventHandler(this, &MyForm::back_to_menu_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::Info;
			this->ClientSize = System::Drawing::Size(1250, 722);
			this->Controls->Add(this->pnl_menu);
			this->Controls->Add(this->pnl_about);
			this->Controls->Add(this->pnl_rules);
			this->Controls->Add(this->difficulty);
			this->Controls->Add(this->label_txt);
			this->Controls->Add(this->btn_start);
			this->Controls->Add(this->back_to_menu);
			this->Controls->Add(this->white_count);
			this->Controls->Add(this->black_count);
			this->Controls->Add(this->lbl_count);
			this->Controls->Add(this->lbl_diff);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Реверси";
			this->difficulty->ResumeLayout(false);
			this->difficulty->PerformLayout();
			this->pnl_menu->ResumeLayout(false);
			this->pnl_rules->ResumeLayout(false);
			this->pnl_rules->PerformLayout();
			this->pnl_about->ResumeLayout(false);
			this->pnl_about->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		private:
			bool CheckGameEnd()
			{
				char boardCopy[10][11];
				CopyBoard(monitor, boardCopy, diff);

				bool hasPlayerMove = false;
				bool hasComputerMove = false;

				char playerChar = (currentPlayer == 0) ? 'Ч' : 'Б';
				char opponentChar = (currentPlayer == 0) ? 'Б' : 'Ч';

				proverka_hoda(boardCopy, diff, playerChar);
				for (int i = 0; i < diff; i++)
					for (int j = 0; j < diff; j++)
						if (boardCopy[i][j] == '?') hasPlayerMove = true;
				clearvopr(boardCopy, diff);

				proverka_hoda(boardCopy, diff, opponentChar);
				for (int i = 0; i < diff; i++)
					for (int j = 0; j < diff; j++)
						if (boardCopy[i][j] == '?') hasComputerMove = true;
				clearvopr(boardCopy, diff);

				if (!hasPlayerMove && !hasComputerMove)
				{
					UpdateScore();
					String^ result;
					if (blackCount > whiteCount)
						result = "Черные победили! Счет: " + blackCount + " - " + whiteCount;
					else if (whiteCount > blackCount)
						result = "Белые победили! Счет: " + whiteCount + " - " + blackCount;
					else
						result = "Ничья! Счет: " + blackCount + " - " + whiteCount;
					MessageBox::Show(result, "Игра окончена");
					return true;
				}
				else if (!hasPlayerMove)
				{
					currentPlayer = 1 - currentPlayer;

					char nextPlayer = (currentPlayer == 0) ? 'Ч' : 'Б';
					proverka_hoda(monitor, diff, nextPlayer);
					UpdateBoard();

					if (gamemode == 2 && currentPlayer == 1)
					{
						iscompth = true;
						timerComputerMove->Start();
					}
					return false;
				}
				return false;
			}

	private:
		bool is_game_over(char board[][11], int size)
		{
			char boardCopy[10][11];
			CopyBoard(board, boardCopy, size);

			bool hasMoveForBlack = false;
			bool hasMoveForWhite = false;

			proverka_hoda(boardCopy, size, 'Ч');
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					if (boardCopy[i][j] == '?') hasMoveForBlack = true;

			// Проверка белых
			proverka_hoda(boardCopy, size, 'Б');
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					if (boardCopy[i][j] == '?') hasMoveForWhite = true;

			return !hasMoveForBlack && !hasMoveForWhite;
		}
	private: System::Void timerComputerMove_Tick(System::Object^ sender, System::EventArgs^ e)
	{
		timerComputerMove->Stop();
		computer_move(diff);
	}
	private: int evaluate_position(char board[][11], int size, int player) {//оценка позиции при игре компьютера
		int computer_score = 0;
		int human_score = 0;
		const int corner_bonus = 20;  // Бонус за каждый угол

		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				// Базовый подсчет фишек
				if (board[i][j] == (player == 0 ? 'Ч' : 'Б')) {
					computer_score++;
					if (is_corner(i, j, size)) computer_score += corner_bonus;
				}
				else if (board[i][j] == (player == 0 ? 'Б' : 'Ч')) {
					human_score++;
					if (is_corner(i, j, size)) human_score += corner_bonus;
				}
			}
		}

		return computer_score - human_score;
	}
	private:
		void UpdateScore() {
			blackCount = 0;
			whiteCount = 0;
			for (int i = 0; i < diff; i++) {
				for (int j = 0; j < diff; j++) {
					if (monitor[i][j] == 'Ч') blackCount++;
					else if (monitor[i][j] == 'Б') whiteCount++;
				}
			}
			black_count->Text = "Черные: " + blackCount;
			white_count->Text = "Белые: " + whiteCount;
		}
	private:
		void CopyBoard(char source[10][11], char dest[10][11], int size)
		{
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					dest[i][j] = source[i][j];
		}
	private: void clearvopr(char board[][11],int size)
	{
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				if (board[i][j] == '?') {
					board[i][j] = '.';
				}
			}
		}
	}
	private: bool is_corner(int x, int y, int size) {//проверка на угол
		return (x == 0 && y == 0) ||
			(x == 0 && y == size - 1) ||
			(x == size - 1 && y == 0) ||
			(x == size - 1 && y == size - 1);
	}

	private:
		void reverse(char board[][11], int x, int y, int size)
		{
			char player = (currentPlayer == 0) ? 'Ч' : 'Б';
			char opponent = (currentPlayer == 0) ? 'Б' : 'Ч';

			for (int dx = -1; dx <= 1; dx++) {
				for (int dy = -1; dy <= 1; dy++) {
					if (dx == 0 && dy == 0) continue;

					int nx = x + dx;
					int ny = y + dy;
					bool found_opponent = false;

					while (nx >= 0 && nx < size && ny >= 0 && ny < size && board[nx][ny] == opponent) {
						nx += dx;
						ny += dy;
						found_opponent = true;
					}

					if (found_opponent && nx >= 0 && nx < size && ny >= 0 && ny < size && board[nx][ny] == player) {
						nx = x + dx;
						ny = y + dy;
						while (nx >= 0 && nx < size && ny >= 0 && ny < size && board[nx][ny] == opponent) {
							board[nx][ny] = player;
							nx += dx;
							ny += dy;
						}
					}
				}
			}
		}
	private: void xod(char board[][11], int size, int row, int col)
	{
		
		if (board[row][col] != '?') return; // Только допустимые ходы

		char player = (currentPlayer == 0) ? 'Ч' : 'Б';
		
		if (player == 'Ч') label_txt->Text = "Ходят Черные";
		else label_txt->Text = "Ходят Белые";
		board[row][col] = player;

		reverse(board, row, col, size);

		currentPlayer = 1 - currentPlayer;

		UpdateBoard();

		if (CheckGameEnd()) return;

		char nextPlayer = (currentPlayer == 0) ? 'Ч' : 'Б';
		if (nextPlayer == 'Ч') label_txt->Text = "Ходят Черные";
		else label_txt->Text = "Ходят Белые";
		proverka_hoda(board, size, nextPlayer);
		UpdateBoard();

		if (gamemode == 2 && currentPlayer == 1)
		{
			iscompth = true;
			label_txt->Text = "Компьютер думает...";
			timerComputerMove->Start();
		}
		UpdateScore();
	}

	private: System::Void PictureBox_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (iscompth) return; 

		PictureBox^ clickedBox = (PictureBox^)sender;

		for (int i = 0; i < diff; i++)
		{
			for (int j = 0; j < diff; j++)
			{
				if (pole[i, j] == clickedBox && monitor[i][j] == '?')
				{
					xod(monitor, diff, i, j); 
					
					return;
				}
			}
		}
	}

	private: void proverka_hoda(char board[][11], int size, char key)//ставит ? во все клетки в которые можно сделать ход
	{
		clearvopr(board, size);
		char pl1 = key;
		char pr1 = (key == 'Ч') ? 'Б' : 'Ч';

		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				if (board[i][j] != '.') continue;

				bool flag = false;

				for (int dx = -1; dx <= 1 && !flag; dx++) {
					for (int dy = -1; dy <= 1 && !flag; dy++) {
						if (dx == 0 && dy == 0) continue;

						int nx = i + dx;
						int ny = j + dy;
						bool found_opponent = false;

						while (nx >= 0 && nx < size && ny >= 0 && ny < size && board[nx][ny] == pr1) {
							nx += dx;
							ny += dy;
							found_opponent = true;
						}

						if (found_opponent && nx >= 0 && nx < size && ny >= 0 && ny < size && board[nx][ny] == pl1) {
							board[i][j] = '?';
							flag = true;
						}
					}
				}
			}
		}
	}
	private: void Initgameboard(int size) {// Инициаризирует игровое поле
		for (int i = 0; i < diff; i++) {
			for (int j = 0; j < diff; j++) {
				monitor[i][j] = '.';
			}
		}
		int mid = size / 2;
		monitor[mid - 1][mid - 1] = 'Б';
		monitor[mid][mid] = 'Б';
		monitor[mid - 1][mid] = 'Ч';
		monitor[mid][mid - 1] = 'Ч';
	}

	private: void CreateGameBoard() //Создает поле picturebox
	{
		for (int i = 0; i < 10; i++)
		{
			for (int j = 0; j < 10; j++)
			{
				if (pole[i, j] != nullptr)
				{
					this->Controls->Remove(pole[i, j]);
					delete pole[i, j];
				}
			}
		}
		int size = diff;
		int sizee = 0;
		int startX = 0; 
		int startY = 0;  
		if (size == 6) {
			startX = 150; 
			startY = 80;
			sizee = 80;
		}
		else if (size == 8) {
			startX = 110; 
			startY = 35;
			sizee = 70;
		}
		if (size == 10) {
			startX = 110;
			startY = 35;
			sizee = 55;
		}
		for (int i = 0; i < size; i++)
		{
			for (int j = 0; j < size; j++)
			{
				pole[i, j] = gcnew PictureBox();
				pole[i, j]->Size = System::Drawing::Size(sizee, sizee);
				pole[i, j]->Location = System::Drawing::Point(startX + j * sizee, startY + i * sizee);
				pole[i, j]->SizeMode = PictureBoxSizeMode::StretchImage;

				if (monitor[i][j] == 'Б')
				{
					pole[i, j]->Image = whiteImage;
				}
				else if (monitor[i][j] == 'Ч')
				{
					pole[i, j]->Image = blackImage;
				}
				else if (monitor[i][j] == '?')
				{
					pole[i, j]->Image = dotImage;
				}
				else
				{
					pole[i, j]->Image = fonImage;
				}

				pole[i, j]->Cursor = Cursors::Default;
				pole[i, j]->Click += gcnew System::EventHandler(this, &MyForm::PictureBox_Click);
				this->Controls->Add(pole[i, j]);
				
			}
		}
	}
	private: void UpdateBoard()//Обновляет все клетки на экране
	{
		for (int i = 0; i < diff; i++)
		{
			for (int j = 0; j < diff; j++)
			{
				if (monitor[i][j] == 'Б')
				{
					pole[i, j]->Image = whiteImage;
				}
				else if (monitor[i][j] == 'Ч')
				{
					pole[i, j]->Image = blackImage;
				}
				else if (monitor[i][j] == '?')
				{
					pole[i, j]->Image = dotImage;
				}
				else
				{
					pole[i, j]->Image = fonImage;
				}
				if (pole[i, j]->Image == dotImage) {
					pole[i, j]->Cursor = Cursors::Hand;
				}
				else if(pole[i, j]->Image != dotImage) {
					pole[i, j]->Cursor = Cursors::Default;
				}
			}
		}
		
	}
	private:
		int minimax(char board[][11], int size, int depth, int player, bool maximizing, int alpha, int beta)
		{
			if (depth == 0 || is_game_over(board, size))
			{
				return evaluate_position(board, size, player);
			}

			char current = (player == 0) ? 'Ч' : 'Б';
			char opponent = (player == 0) ? 'Б' : 'Ч';

			char boardCopy[10][11];
			CopyBoard(board, boardCopy, size);
			proverka_hoda(boardCopy, size, current);

			if (maximizing)
			{
				int max_eval = -100000;
				for (int i = 0; i < size; i++)
				{
					for (int j = 0; j < size; j++)
					{
						if (boardCopy[i][j] == '?')
						{
							char tempBoard[10][11];
							CopyBoard(board, tempBoard, size);
							tempBoard[i][j] = current;
							reverse(tempBoard, i, j, size);
							clearvopr(tempBoard, size);

							int eval = minimax(tempBoard, size, depth - 1, player, false, alpha, beta);
							max_eval = Math::Max(max_eval, eval);
							alpha = Math::Max(alpha, eval);
							if (beta <= alpha) break;
						}
					}
				}
				return max_eval;
			}
			else
			{
				int min_eval = 100000;
				for (int i = 0; i < size; i++)
				{
					for (int j = 0; j < size; j++)
					{
						if (boardCopy[i][j] == '?')
						{
							char tempBoard[10][11];
							CopyBoard(board, tempBoard, size);
							tempBoard[i][j] = opponent;
							reverse(tempBoard, i, j, size);
							clearvopr(tempBoard, size);

							int eval = minimax(tempBoard, size, depth - 1, player, true, alpha, beta);
							min_eval = Math::Min(min_eval, eval);
							beta = Math::Min(beta, eval);
							if (beta <= alpha) break;
						}
					}
				}
				return min_eval;
			}
		}
	private:
		void computer_move(int size)
		{
			iscompth = true;
			char boardCopy[10][11];
			CopyBoard(monitor, boardCopy, size);

			int best_score = -100000;
			coordinaty best_move = { -1, -1 };
			char current = (currentPlayer == 0) ? 'Ч' : 'Б';

			proverka_hoda(boardCopy, size, current);

			for (int i = 0; i < size; i++)
			{
				for (int j = 0; j < size; j++)
				{
					if (boardCopy[i][j] == '?')
					{
						char tempBoard[10][11];
						CopyBoard(boardCopy, tempBoard, size);
						tempBoard[i][j] = current;
						reverse(tempBoard, i, j, size);
						clearvopr(tempBoard, size);

						int score = minimax(tempBoard, size, 3, currentPlayer, false, -100000, 100000);

						if (score > best_score)
						{
							best_score = score;
							best_move.x = i;
							best_move.y = j;
						}
					}
				}
			}

			if (best_move.x != -1 && best_move.y != -1)
			{
				monitor[best_move.x][best_move.y] = current;
				reverse(monitor, best_move.x, best_move.y, size);
			}
			

			currentPlayer = 1 - currentPlayer;
			char next_player = (currentPlayer == 0) ? 'Ч' : 'Б';
			proverka_hoda(monitor, size, next_player);
			UpdateBoard();

			label_txt->Text = "Ходит игрок";
			
			CheckGameEnd();

			iscompth = false;

			UpdateScore();
		}

	private: System::Void btn_start_Click(System::Object^ sender, System::EventArgs^ e)
	{
		black_count->Text = "Черные: 2";
		white_count->Text = "Белые: 2";
		currentPlayer = random->Next(0, 2); 		
		char key = (currentPlayer == 0) ? 'Ч' : 'Б';
		
		Initgameboard(diff);
		
		label_txt->Text = (currentPlayer == 0) ? "Ход черных" : "Ход белых";

		CreateGameBoard();
		proverka_hoda(monitor, diff, key);
		UpdateBoard();

		if (gamemode == 2 && currentPlayer == 1)
		{
			iscompth = true;
			label_txt->Text = "Компьютер думает...";
			timerComputerMove->Start();
		}
		UpdateScore();
		
	}
	private: System::Void btn_diff_easy_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		diff = 6;
	}
	private: System::Void btn_diff_middle_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		diff = 8;
	}
	private: System::Void btn_diff_hard_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		diff = 10;
	}
	


	private: System::Void game_player_Click(System::Object^ sender, System::EventArgs^ e) {
		gamemode = 1;
		pnl_menu->Visible = false;
		pnl_rules->Visible = false;
		pnl_about->Visible = false;
	}
	private: System::Void game_comp_Click(System::Object^ sender, System::EventArgs^ e) {
		gamemode = 2;
		pnl_menu->Visible = false;
		pnl_rules->Visible = false;
		pnl_about->Visible = false;
	}
	private: System::Void rules_Click(System::Object^ sender, System::EventArgs^ e) {
		pnl_menu->Visible = false;
		pnl_about->Visible = false;
		pnl_rules->Visible = true;
	}
	private: System::Void close_rules_Click(System::Object^ sender, System::EventArgs^ e) {
		pnl_rules->Visible = false;
		pnl_about->Visible = false;
		pnl_menu->Visible = true;
	}
	private: System::Void about_Click(System::Object^ sender, System::EventArgs^ e) {
		pnl_rules->Visible = false;
		pnl_menu->Visible = false;
		pnl_about->Visible = true;
	}
	
	private: System::Void to_menu_pr_Click(System::Object^ sender, System::EventArgs^ e) {
		pnl_rules->Visible = false;
		pnl_about->Visible = false;
		pnl_menu->Visible = true;
	}

	private: System::Void back_to_menu_Click(System::Object^ sender, System::EventArgs^ e) {
		pnl_rules->Visible = false;
		pnl_about->Visible = false;
		pnl_menu->Visible = true;
		black_count->Text = "Черные: 0";
		white_count->Text = "Белые: 0";
		for (int i = 0; i < 10; i++)
		{
			for (int j = 0; j < 10; j++)
			{
				if (pole[i, j] != nullptr)
				{
					this->Controls->Remove(pole[i, j]);
					delete pole[i, j];
				}
			}
		}
	}
};
}
