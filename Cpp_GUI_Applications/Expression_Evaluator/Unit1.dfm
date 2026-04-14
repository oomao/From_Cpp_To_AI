object Form1: TForm1
  Left = 141
  Top = 172
  Width = 1534
  Height = 748
  Caption = 'Form1'
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  Menu = MainMenu1
  OldCreateOrder = False
  PixelsPerInch = 96
  TextHeight = 13
  object Panel1: TPanel
    Left = 432
    Top = 24
    Width = 953
    Height = 897
    TabOrder = 0
  end
  object Panel2: TPanel
    Left = 8
    Top = 336
    Width = 409
    Height = 265
    TabOrder = 1
    object Label1: TLabel
      Left = 232
      Top = 24
      Width = 49
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Enabled = False
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -24
      Font.Name = 'MS Sans Serif'
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object Label2: TLabel
      Left = 240
      Top = 120
      Width = 49
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Enabled = False
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -24
      Font.Name = 'MS Sans Serif'
      Font.Style = [fsBold]
      ParentFont = False
    end
    object Label3: TLabel
      Left = 56
      Top = 24
      Width = 169
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Caption = #27284#26495#34880#37327':'
      Enabled = False
      Font.Charset = CHINESEBIG5_CHARSET
      Font.Color = clWindowText
      Font.Height = -27
      Font.Name = #27161#26999#39636
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object Label4: TLabel
      Left = 56
      Top = 120
      Width = 169
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Caption = #27284#26495#34880#37327':'
      Enabled = False
      Font.Charset = CHINESEBIG5_CHARSET
      Font.Color = clWindowText
      Font.Height = -27
      Font.Name = #27161#26999#39636
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object sb1: TScrollBar
      Left = 40
      Top = 72
      Width = 353
      Height = 33
      Max = 300
      PageSize = 0
      Position = 300
      TabOrder = 0
      Visible = False
      OnChange = sb1Change
    end
    object sb2: TScrollBar
      Left = 40
      Top = 168
      Width = 353
      Height = 33
      Max = 300
      PageSize = 0
      Position = 300
      TabOrder = 1
      Visible = False
      OnChange = sb2Change
    end
  end
  object Panel3: TPanel
    Left = 8
    Top = 96
    Width = 409
    Height = 241
    TabOrder = 2
    object Label5: TLabel
      Left = 72
      Top = 160
      Width = 161
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Caption = #27284#26495#38263#24230':'
      Enabled = False
      Font.Charset = CHINESEBIG5_CHARSET
      Font.Color = clWindowText
      Font.Height = -27
      Font.Name = #27161#26999#39636
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object Label6: TLabel
      Left = 240
      Top = 160
      Width = 49
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Enabled = False
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -24
      Font.Name = 'MS Sans Serif'
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object Label7: TLabel
      Left = 72
      Top = 80
      Width = 161
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Caption = #29699#25976#37327':'
      Enabled = False
      Font.Charset = CHINESEBIG5_CHARSET
      Font.Color = clWindowText
      Font.Height = -27
      Font.Name = #27161#26999#39636
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object Label8: TLabel
      Left = 240
      Top = 80
      Width = 49
      Height = 33
      Alignment = taCenter
      AutoSize = False
      Enabled = False
      Font.Charset = DEFAULT_CHARSET
      Font.Color = clWindowText
      Font.Height = -24
      Font.Name = 'MS Sans Serif'
      Font.Style = [fsBold]
      ParentFont = False
      Visible = False
    end
    object ComboBox1: TComboBox
      Left = 88
      Top = 16
      Width = 137
      Height = 21
      ItemHeight = 13
      TabOrder = 0
      Text = #27284#26495#25976#37327
      OnChange = ComboBox1Change
      Items.Strings = (
        '1'#20491
        '2'#20491)
    end
    object cb2: TComboBox
      Left = 240
      Top = 16
      Width = 129
      Height = 21
      ItemHeight = 13
      TabOrder = 1
      Text = #38627#24230#36984#25799
      OnChange = cb2Change
      Items.Strings = (
        #31777#21934
        #20013#31561
        #22256#38627
        #33258#35330)
    end
    object CheckBox1: TCheckBox
      Left = 8
      Top = 8
      Width = 73
      Height = 25
      Caption = #31227#21205
      TabOrder = 2
      Visible = False
    end
    object sb3: TScrollBar
      Left = 32
      Top = 200
      Width = 353
      Height = 33
      Max = 500
      PageSize = 0
      Position = 500
      TabOrder = 3
      Visible = False
      OnChange = sb3Change
    end
    object CheckBox2: TCheckBox
      Left = 8
      Top = 40
      Width = 65
      Height = 25
      Caption = #40657#27934
      TabOrder = 4
      Visible = False
    end
    object sb4: TScrollBar
      Left = 32
      Top = 120
      Width = 353
      Height = 33
      Max = 50
      PageSize = 0
      Position = 5
      TabOrder = 5
      Visible = False
      OnChange = sb4Change
    end
  end
  object LbTimer: TTimer
    Enabled = False
    Interval = 30
    OnTimer = LbTimerTimer
    Left = 48
    Top = 16
  end
  object Timer1: TTimer
    Interval = 100
    OnTimer = Timer1Timer
    Left = 80
    Top = 16
  end
  object MainMenu1: TMainMenu
    Left = 8
    Top = 16
    object N1: TMenuItem
      Caption = #36984#21934
      object N2: TMenuItem
        Caption = #38283#22987#36938#25138
        OnClick = N2Click
      end
      object N3: TMenuItem
        Caption = #22686#21152#29699
        OnClick = N3Click
      end
    end
  end
end
