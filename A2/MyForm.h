#pragma once
#include <cmath>

namespace A2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label8;
	protected:
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::RichTextBox^ richTextBox2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Label^ label3;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->richTextBox2 = (gcnew System::Windows::Forms::RichTextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(378, 34);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(36, 22);
			this->label8->TabIndex = 19;
			this->label8->Text = L"е =";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(420, 34);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(81, 22);
			this->textBox3->TabIndex = 17;
			// 
			// richTextBox2
			// 
			this->richTextBox2->Location = System::Drawing::Point(270, 74);
			this->richTextBox2->Name = L"richTextBox2";
			this->richTextBox2->Size = System::Drawing::Size(231, 247);
			this->richTextBox2->TabIndex = 15;
			this->richTextBox2->Text = L"";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(44, 34);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(36, 22);
			this->label1->TabIndex = 10;
			this->label1->Text = L"a =";
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(25, 354);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(177, 49);
			this->button1->TabIndex = 16;
			this->button1->Text = L"Розрахувати";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(203, 34);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(36, 22);
			this->label2->TabIndex = 11;
			this->label2->Text = L"b =";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(86, 34);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(81, 22);
			this->textBox1->TabIndex = 12;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(245, 34);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(81, 22);
			this->textBox2->TabIndex = 13;
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(8, 74);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(231, 247);
			this->richTextBox1->TabIndex = 14;
			this->richTextBox1->Text = L"";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(316, 339);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(185, 75);
			this->label3->TabIndex = 20;
			this->label3->Text = L"Коцюбинська Анна\r\nВаріант 3\r\nСтудентка 4М\r\n";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->ClientSize = System::Drawing::Size(534, 463);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->richTextBox2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->richTextBox1);
			this->Name = L"MyForm";
			this->Text = L"Завдання 2";
			this->ResumeLayout(false);
			this->PerformLayout();

		}

		static double F(double x) {
			return x + log10(x) - 0.5;
		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Зчитування та перевірка введення
		double a, b, eps;
		if (!Double::TryParse(textBox1->Text, a) ||
			!Double::TryParse(textBox2->Text, b) ||
			!Double::TryParse(textBox3->Text, eps))
		{
			MessageBox::Show("Помилка введення даних!", "Помилка",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Перевірка правильності меж
		if (a >= b) {
			MessageBox::Show("Ліва межа повинна бути меншою за праву!", "Помилка",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Перевірка наявності кореня в інтервалі
		if (F(a) * F(b) >= 0) {
			MessageBox::Show("На вказаному інтервалі немає кореня (або більше одного).", "Помилка",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Очищення попередніх результатів
		richTextBox1->Clear();
		richTextBox2->Clear();

		// Метод бісекції
		double xc = 0, yc = 0;
		while (true) {
			xc = (a + b) / 2;
			yc = F(xc);

			// Вивід проміжних значень у richTextBox
			richTextBox1->AppendText("x = " + xc.ToString("F6") + "\n");
			richTextBox2->AppendText("y = " + yc.ToString("F6") + "\n");

			// Умова зупинки
			if (fabs(yc) < eps || fabs(b - a) < eps) break;

			// Зміна меж інтервалу
			if (F(a) * yc > 0)
				a = xc;
			else
				b = xc;
		}

	}
};
}
