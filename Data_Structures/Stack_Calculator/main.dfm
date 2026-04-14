object Form1: TForm1
  Left = 356
  Top = 134
  Width = 1256
  Height = 660
  Caption = 'Form1'
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  OldCreateOrder = False
  PixelsPerInch = 96
  TextHeight = 13
  object Panel1: TPanel
    Left = 312
    Top = 512
    Width = 369
    Height = 281
    TabOrder = 0
    object plus: TButton
      Left = 240
      Top = 16
      Width = 49
      Height = 49
      Caption = '+'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 0
      OnClick = plusClick
    end
    object minus: TButton
      Left = 240
      Top = 88
      Width = 49
      Height = 49
      Caption = '-'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 1
      OnClick = minusClick
    end
    object times: TButton
      Left = 240
      Top = 160
      Width = 49
      Height = 49
      Caption = '*'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 2
      OnClick = timesClick
    end
    object divide: TButton
      Left = 240
      Top = 224
      Width = 49
      Height = 49
      Caption = '/'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 3
      OnClick = divideClick
    end
    object left: TButton
      Left = 312
      Top = 88
      Width = 49
      Height = 49
      Caption = '('
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 4
      OnClick = leftClick
    end
    object right: TButton
      Left = 312
      Top = 160
      Width = 49
      Height = 49
      Caption = ')'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 5
      OnClick = rightClick
    end
    object power: TButton
      Left = 312
      Top = 224
      Width = 49
      Height = 49
      Caption = '^'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 6
      OnClick = powerClick
    end
    object zero: TButton
      Left = 8
      Top = 224
      Width = 137
      Height = 49
      Caption = '0'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 7
      OnClick = zeroClick
    end
    object one: TButton
      Left = 8
      Top = 152
      Width = 65
      Height = 65
      Caption = '1'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 8
      OnClick = oneClick
    end
    object four: TButton
      Left = 8
      Top = 80
      Width = 65
      Height = 65
      Caption = '4'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 9
      OnClick = fourClick
    end
    object seven: TButton
      Left = 8
      Top = 8
      Width = 65
      Height = 65
      Caption = '7'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 10
      OnClick = sevenClick
    end
    object eight: TButton
      Left = 80
      Top = 8
      Width = 65
      Height = 65
      Caption = '8'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 11
      OnClick = eightClick
    end
    object five: TButton
      Left = 80
      Top = 80
      Width = 65
      Height = 65
      Caption = '5'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 12
      OnClick = fiveClick
    end
    object two: TButton
      Left = 80
      Top = 152
      Width = 65
      Height = 65
      Caption = '2'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 13
      OnClick = twoClick
    end
    object nine: TButton
      Left = 152
      Top = 8
      Width = 65
      Height = 65
      Caption = '9'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 14
      OnClick = nineClick
    end
    object six: TButton
      Left = 152
      Top = 80
      Width = 65
      Height = 65
      Caption = '6'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 15
      OnClick = sixClick
    end
    object three: TButton
      Left = 152
      Top = 152
      Width = 65
      Height = 65
      Caption = '3'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -19
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 16
      OnClick = threeClick
    end
    object equal: TButton
      Left = 152
      Top = 224
      Width = 65
      Height = 49
      Caption = '='
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 17
      OnClick = equalClick
    end
    object clear: TButton
      Left = 312
      Top = 16
      Width = 49
      Height = 49
      Caption = 'C'
      Font.Charset = ANSI_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentFont = False
      TabOrder = 18
      OnClick = ClearcomClick
    end
  end
  object Panel2: TPanel
    Left = 112
    Top = 16
    Width = 817
    Height = 441
    TabOrder = 1
    object result: TLabel
      Left = 8
      Top = 80
      Width = 801
      Height = 65
      Alignment = taRightJustify
      AutoSize = False
      BiDiMode = bdLeftToRight
      Caption = 'result'
      Color = clBtnHighlight
      Font.Charset = ANSI_CHARSET
      Font.Color = clMenuText
      Font.Height = -27
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentBiDiMode = False
      ParentColor = False
      ParentFont = False
      Layout = tlCenter
    end
    object postfix: TLabel
      Left = 8
      Top = 296
      Width = 801
      Height = 65
      Alignment = taRightJustify
      AutoSize = False
      BiDiMode = bdLeftToRight
      Caption = 'postfix'
      Color = clBtnHighlight
      Font.Charset = ANSI_CHARSET
      Font.Color = clMenuText
      Font.Height = -27
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentBiDiMode = False
      ParentColor = False
      ParentFont = False
      Layout = tlCenter
    end
    object prefix: TLabel
      Left = 8
      Top = 368
      Width = 801
      Height = 65
      Alignment = taRightJustify
      AutoSize = False
      BiDiMode = bdLeftToRight
      Caption = 'prefix'
      Color = clBtnHighlight
      Font.Charset = ANSI_CHARSET
      Font.Color = clMenuText
      Font.Height = -27
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentBiDiMode = False
      ParentColor = False
      ParentFont = False
      Layout = tlCenter
    end
    object formula: TLabel
      Left = 8
      Top = 8
      Width = 801
      Height = 65
      Alignment = taRightJustify
      AutoSize = False
      BiDiMode = bdLeftToRight
      Caption = 'formula'
      Color = clBtnHighlight
      Font.Charset = ANSI_CHARSET
      Font.Color = clMenuText
      Font.Height = -27
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentBiDiMode = False
      ParentColor = False
      ParentFont = False
      Layout = tlCenter
    end
    object operand: TLabel
      Left = 8
      Top = 152
      Width = 801
      Height = 65
      Alignment = taRightJustify
      AutoSize = False
      BiDiMode = bdLeftToRight
      Caption = 'operand stack'
      Color = clBtnHighlight
      Font.Charset = ANSI_CHARSET
      Font.Color = clMenuText
      Font.Height = -27
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentBiDiMode = False
      ParentColor = False
      ParentFont = False
      Layout = tlCenter
    end
    object opestack: TLabel
      Left = 8
      Top = 224
      Width = 801
      Height = 65
      Alignment = taRightJustify
      AutoSize = False
      BiDiMode = bdLeftToRight
      Caption = 'operator stack'
      Color = clBtnHighlight
      Font.Charset = ANSI_CHARSET
      Font.Color = clMenuText
      Font.Height = -27
      Font.Name = 'Showcard Gothic'
      Font.Style = []
      ParentBiDiMode = False
      ParentColor = False
      ParentFont = False
      Layout = tlCenter
    end
  end
  object Timer1: TTimer
    Interval = 100
    OnTimer = Timer1Timer
    Left = 1024
    Top = 400
  end
end
