object Form1: TForm1
  Left = 350
  Top = 287
  Width = 1111
  Height = 782
  Caption = #22374#20811#22823#25136
  Color = clBackground
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  OldCreateOrder = False
  DesignSize = (
    1095
    743)
  PixelsPerInch = 96
  TextHeight = 13
  object p1: TPanel
    Left = 264
    Top = 40
    Width = 577
    Height = 681
    Color = clMoneyGreen
    TabOrder = 0
  end
  object start: TButton
    Left = 562
    Top = 3
    Width = 169
    Height = 39
    Anchors = []
    BiDiMode = bdRightToLeft
    Caption = #38283#22987#36938#25138
    Enabled = False
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'MS Sans Serif'
    Font.Style = [fsBold]
    ParentBiDiMode = False
    ParentFont = False
    TabOrder = 1
    OnClick = startClick
  end
  object Mode: TComboBox
    Left = 384
    Top = 0
    Width = 161
    Height = 39
    AutoComplete = False
    BevelEdges = []
    Color = clMedGray
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -27
    Font.Name = 'Modern'
    Font.Style = [fsBold]
    ImeMode = imChinese
    ItemHeight = 31
    ParentFont = False
    TabOrder = 2
    Text = 'Mode'
    OnChange = ModeChange
    Items.Strings = (
      #22266#23450#38617#20154#27169#24335
      #38568#27231#38617#20154#27169#24335)
  end
  object Panel1: TPanel
    Left = 24
    Top = 40
    Width = 185
    Height = 681
    TabOrder = 3
    object Label1: TLabel
      Left = 48
      Top = 24
      Width = 89
      Height = 25
      AutoSize = False
      Caption = #29609#23478#19968
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label2: TLabel
      Left = 72
      Top = 72
      Width = 33
      Height = 17
      AutoSize = False
      Caption = #31227#21205
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label3: TLabel
      Left = 24
      Top = 96
      Width = 137
      Height = 25
      AutoSize = False
      Caption = 'W('#19978')S('#19979')A('#24038')D('#21491')'
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label4: TLabel
      Left = 72
      Top = 128
      Width = 33
      Height = 17
      AutoSize = False
      Caption = #23556#25802
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label5: TLabel
      Left = 40
      Top = 152
      Width = 97
      Height = 25
      AutoSize = False
      Caption = 'Space('#31354#30333#37749')'
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label6: TLabel
      Left = 48
      Top = 200
      Width = 89
      Height = 25
      AutoSize = False
      Caption = #29609#23478#20108
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -20
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label7: TLabel
      Left = 72
      Top = 240
      Width = 33
      Height = 17
      AutoSize = False
      Caption = #31227#21205
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label8: TLabel
      Left = 24
      Top = 264
      Width = 137
      Height = 25
      AutoSize = False
      Caption = 'U('#19978')J('#19979')H('#24038')K('#21491')'
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label9: TLabel
      Left = 72
      Top = 296
      Width = 33
      Height = 17
      AutoSize = False
      Caption = #23556#25802
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
    object Label10: TLabel
      Left = 88
      Top = 320
      Width = 9
      Height = 25
      AutoSize = False
      Caption = 'L'
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -13
      Font.Name = 'MS Sans Serif'
      Font.Style = []
      ParentFont = False
    end
  end
  object p1shoot: TTimer
    Enabled = False
    Interval = 50
    OnTimer = p1shootTimer
  end
end
