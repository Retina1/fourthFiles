	.include "MPlayDef.s"

	.equ	GrinchsUltimatum_grp, voicegroup000
	.equ	GrinchsUltimatum_pri, 0
	.equ	GrinchsUltimatum_rev, 0
	.equ	GrinchsUltimatum_mvl, 127
	.equ	GrinchsUltimatum_key, 0
	.equ	GrinchsUltimatum_tbs, 1
	.equ	GrinchsUltimatum_exg, 0
	.equ	GrinchsUltimatum_cmp, 1

	.section .rodata
	.global	GrinchsUltimatum
	.align	2


@**************** Track 1 (Midi-Chn.0) ****************@

GrinchsUltimatum_001:
@  #01 @000   ----------------------------------------
 .byte   KEYSH , GrinchsUltimatum_key+0
Label_011DB6D6:
 .byte   TEMPO , 120*GrinchsUltimatum_tbs/2
 .byte   VOICE , 109
 .byte   MODT 0
 .byte   LFOS 44
 .byte   BENDR, 12
 .byte   VOL , 83*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   W96
@  #01 @001   ----------------------------------------
 .byte   W96
@  #01 @002   ----------------------------------------
 .byte   W96
@  #01 @003   ----------------------------------------
 .byte   W96
@  #01 @004   ----------------------------------------
 .byte   W96
@  #01 @005   ----------------------------------------
 .byte   W96
@  #01 @006   ----------------------------------------
 .byte   W96
@  #01 @007   ----------------------------------------
 .byte   W96
@  #01 @008   ----------------------------------------
 .byte   W96
@  #01 @009   ----------------------------------------
 .byte   W96
@  #01 @010   ----------------------------------------
 .byte   W96
@  #01 @011   ----------------------------------------
 .byte   W96
@  #01 @012   ----------------------------------------
 .byte   W96
@  #01 @013   ----------------------------------------
 .byte   W96
@  #01 @014   ----------------------------------------
 .byte   W96
@  #01 @015   ----------------------------------------
 .byte   W96
@  #01 @016   ----------------------------------------
 .byte   W96
@  #01 @017   ----------------------------------------
 .byte   W96
@  #01 @018   ----------------------------------------
 .byte   W96
@  #01 @019   ----------------------------------------
 .byte   W96
@  #01 @020   ----------------------------------------
Label_011DB6F8:
 .byte   W12
 .byte   N06 ,Fs4 ,v080
 .byte   W12
 .byte   N11 ,Gn4
 .byte   W24
 .byte   N06 ,Fs4
 .byte   W12
 .byte   N11 ,Gn4
 .byte   W36
 .byte   PEND 
@  #01 @021   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @022   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @023   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @024   ----------------------------------------
 .byte   W96
@  #01 @025   ----------------------------------------
 .byte   W96
@  #01 @026   ----------------------------------------
 .byte   W96
@  #01 @027   ----------------------------------------
 .byte   W96
@  #01 @028   ----------------------------------------
 .byte   W96
@  #01 @029   ----------------------------------------
 .byte   W96
@  #01 @030   ----------------------------------------
 .byte   W96
@  #01 @031   ----------------------------------------
 .byte   W96
@  #01 @032   ----------------------------------------
 .byte   W96
@  #01 @033   ----------------------------------------
 .byte   W96
@  #01 @034   ----------------------------------------
 .byte   W96
@  #01 @035   ----------------------------------------
 .byte   W96
@  #01 @036   ----------------------------------------
 .byte   W96
@  #01 @037   ----------------------------------------
 .byte   W96
@  #01 @038   ----------------------------------------
 .byte   W96
@  #01 @039   ----------------------------------------
 .byte   W96
@  #01 @040   ----------------------------------------
 .byte   W96
@  #01 @041   ----------------------------------------
 .byte   W96
@  #01 @042   ----------------------------------------
 .byte   W96
@  #01 @043   ----------------------------------------
 .byte   W96
@  #01 @044   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @045   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @046   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @047   ----------------------------------------
 .byte   PATT
  .word Label_011DB6F8
@  #01 @048   ----------------------------------------
 .byte   W96
@  #01 @049   ----------------------------------------
 .byte   W96
@  #01 @050   ----------------------------------------
 .byte   W96
@  #01 @051   ----------------------------------------
 .byte   W96
@  #01 @052   ----------------------------------------
 .byte   W96
@  #01 @053   ----------------------------------------
 .byte   GOTO
  .word Label_011DB6D6
@  #01 @054   ----------------------------------------
 .byte   W06
 .byte   FINE

@**************** Track 2 (Midi-Chn.1) ****************@

GrinchsUltimatum_002:
@  #02 @000   ----------------------------------------
 .byte   KEYSH , GrinchsUltimatum_key+0
Label_011DB74E:
 .byte   VOICE , 81
 .byte   MODT 0
 .byte   LFOS 44
 .byte   BENDR, 12
 .byte   VOL , 98*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   BENDR, 12
 .byte   VOL , 98*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   W96
@  #02 @001   ----------------------------------------
 .byte   W96
@  #02 @002   ----------------------------------------
 .byte   W96
@  #02 @003   ----------------------------------------
 .byte   W96
@  #02 @004   ----------------------------------------
 .byte   W96
@  #02 @005   ----------------------------------------
 .byte   W96
@  #02 @006   ----------------------------------------
 .byte   W96
@  #02 @007   ----------------------------------------
 .byte   W96
@  #02 @008   ----------------------------------------
 .byte   W96
@  #02 @009   ----------------------------------------
 .byte   W96
@  #02 @010   ----------------------------------------
 .byte   W96
@  #02 @011   ----------------------------------------
 .byte   W96
@  #02 @012   ----------------------------------------
 .byte   W96
@  #02 @013   ----------------------------------------
 .byte   W96
@  #02 @014   ----------------------------------------
 .byte   W96
@  #02 @015   ----------------------------------------
 .byte   W96
@  #02 @016   ----------------------------------------
Label_011DB770:
 .byte   N32 ,Cn2 ,v044
 .byte   W12
 .byte   Bn2
 .byte   W24
 .byte   Gn1
 .byte   W12
 .byte   N44 ,En2
 .byte   N44 ,An2
 .byte   W24
 .byte   N23 ,En1
 .byte   W24
 .byte   PEND 
@  #02 @017   ----------------------------------------
Label_011DB781:
 .byte   N32 ,Cn2 ,v044
 .byte   W12
 .byte   Dn3
 .byte   W24
 .byte   N56 ,An1
 .byte   W12
 .byte   N23 ,Fs2
 .byte   N23 ,Cn3
 .byte   W24
 .byte   N11 ,Bn2
 .byte   W12
 .byte   N23 ,Gn3
 .byte   W12
 .byte   PEND 
@  #02 @018   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @019   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @020   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @021   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @022   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @023   ----------------------------------------
 .byte   N32 ,Cn2 ,v044
 .byte   W12
 .byte   Dn3
 .byte   W24
 .byte   N56 ,An1
 .byte   W12
 .byte   N23 ,Fs2
 .byte   N23 ,Cn3
 .byte   W24
 .byte   N11 ,Bn2
 .byte   W12
 .byte   TIE ,Gn3
 .byte   W12
@  #02 @024   ----------------------------------------
 .byte   W92
 .byte   W03
 .byte   EOT
 .byte   W01
@  #02 @025   ----------------------------------------
 .byte   W96
@  #02 @026   ----------------------------------------
 .byte   W96
@  #02 @027   ----------------------------------------
 .byte   W96
@  #02 @028   ----------------------------------------
 .byte   W96
@  #02 @029   ----------------------------------------
 .byte   W96
@  #02 @030   ----------------------------------------
 .byte   W96
@  #02 @031   ----------------------------------------
 .byte   W96
@  #02 @032   ----------------------------------------
Label_011DB7CE:
 .byte   N23 ,Bn1 ,v060
 .byte   N11 ,Dn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   N23 ,En2
 .byte   N11 ,Cn3
 .byte   W12
 .byte   N23 ,Dn3
 .byte   W12
 .byte   Fn2
 .byte   W12
 .byte   N11 ,An2
 .byte   W12
 .byte   N23 ,En2
 .byte   N11 ,Bn2
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   PEND 
@  #02 @033   ----------------------------------------
Label_011DB7EB:
 .byte   N23 ,Bn1 ,v060
 .byte   N11 ,En3
 .byte   W12
 .byte   An2
 .byte   W12
 .byte   N23 ,Fn2
 .byte   N11 ,Bn2
 .byte   W12
 .byte   N23 ,Dn3
 .byte   W12
 .byte   En2
 .byte   W12
 .byte   N11 ,Gn2
 .byte   W12
 .byte   Fn2
 .byte   N23 ,An2
 .byte   W12
 .byte   N11 ,Cn2
 .byte   W12
 .byte   PEND 
@  #02 @034   ----------------------------------------
 .byte   PATT
  .word Label_011DB7CE
@  #02 @035   ----------------------------------------
 .byte   PATT
  .word Label_011DB7EB
@  #02 @036   ----------------------------------------
 .byte   PATT
  .word Label_011DB7CE
@  #02 @037   ----------------------------------------
 .byte   PATT
  .word Label_011DB7EB
@  #02 @038   ----------------------------------------
 .byte   PATT
  .word Label_011DB7CE
@  #02 @039   ----------------------------------------
 .byte   PATT
  .word Label_011DB7EB
@  #02 @040   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @041   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @042   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @043   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @044   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @045   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @046   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @047   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @048   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @049   ----------------------------------------
 .byte   PATT
  .word Label_011DB781
@  #02 @050   ----------------------------------------
 .byte   PATT
  .word Label_011DB770
@  #02 @051   ----------------------------------------
 .byte   N32 ,Cn2 ,v044
 .byte   W12
 .byte   Dn3
 .byte   W24
 .byte   TIE ,An1
 .byte   W12
 .byte   N23 ,Fs2
 .byte   N23 ,Cn3
 .byte   W24
 .byte   N11 ,Bn2
 .byte   W12
 .byte   TIE ,Gn3
 .byte   W12
@  #02 @052   ----------------------------------------
 .byte   N11 ,Bn2
 .byte   W12
 .byte   N80 ,Cn3
 .byte   W80
 .byte   W03
 .byte   EOT
 .byte   An1 ,v067
 .byte   W01
@  #02 @053   ----------------------------------------
 .byte   GOTO
  .word Label_011DB74E
@  #02 @054   ----------------------------------------
 .byte   W06
 .byte   FINE

@**************** Track 3 (Midi-Chn.2) ****************@

GrinchsUltimatum_003:
@  #03 @000   ----------------------------------------
 .byte   KEYSH , GrinchsUltimatum_key+0
Label_011DB1C2:
 .byte   VOICE , 4
 .byte   MODT 0
 .byte   LFOS 44
 .byte   BENDR, 12
 .byte   VOL , 83*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   BENDR, 12
 .byte   VOL , 83*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
@  #03 @001   ----------------------------------------
Label_011DB1EE:
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Bn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Bn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Bn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   PEND 
@  #03 @002   ----------------------------------------
Label_011DB209:
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   Dn3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   PEND 
@  #03 @003   ----------------------------------------
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Gn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Gn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Gn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   An2
 .byte   W12
@  #03 @004   ----------------------------------------
Label_011DB23C:
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Cn4
 .byte   W12
 .byte   Cn3
 .byte   W12
 .byte   PEND 
@  #03 @005   ----------------------------------------
 .byte   PATT
  .word Label_011DB1EE
@  #03 @006   ----------------------------------------
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Bn2
 .byte   W12
@  #03 @007   ----------------------------------------
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Dn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Dn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Dn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Dn3
 .byte   W12
@  #03 @008   ----------------------------------------
 .byte   PATT
  .word Label_011DB23C
@  #03 @009   ----------------------------------------
 .byte   PATT
  .word Label_011DB1EE
@  #03 @010   ----------------------------------------
 .byte   PATT
  .word Label_011DB209
@  #03 @011   ----------------------------------------
Label_011DB29D:
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Gn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Gn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Dn3
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Dn3
 .byte   W12
 .byte   PEND 
@  #03 @012   ----------------------------------------
 .byte   PATT
  .word Label_011DB23C
@  #03 @013   ----------------------------------------
 .byte   N11 ,En3 ,v060
 .byte   N11 ,Bn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Bn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Bn2
 .byte   W12
 .byte   En3
 .byte   N11 ,Gn3
 .byte   W12
 .byte   Bn2
 .byte   W12
@  #03 @014   ----------------------------------------
 .byte   PATT
  .word Label_011DB209
@  #03 @015   ----------------------------------------
 .byte   PATT
  .word Label_011DB29D
@  #03 @016   ----------------------------------------
Label_011DB2E1:
 .byte   N72 ,Gn3 ,v060
 .byte   W72
 .byte   N11 ,Fs3
 .byte   W12
 .byte   Gn3
 .byte   W12
 .byte   PEND 
@  #03 @017   ----------------------------------------
Label_011DB2EB:
 .byte   N48 ,Bn3 ,v060
 .byte   W48
 .byte   N23 ,An3
 .byte   W24
 .byte   N11 ,Dn4
 .byte   W12
 .byte   En4
 .byte   W12
 .byte   PEND 
@  #03 @018   ----------------------------------------
Label_011DB2F8:
 .byte   N36 ,Bn3 ,v060
 .byte   W36
 .byte   N11 ,Fs3
 .byte   W12
 .byte   N48 ,Gn3
 .byte   W48
 .byte   PEND 
@  #03 @019   ----------------------------------------
Label_011DB303:
 .byte   N11 ,Dn4 ,v060
 .byte   W12
 .byte   Dn3
 .byte   W12
 .byte   N72 ,En3
 .byte   W72
 .byte   PEND 
@  #03 @020   ----------------------------------------
 .byte   PATT
  .word Label_011DB2E1
@  #03 @021   ----------------------------------------
 .byte   PATT
  .word Label_011DB2EB
@  #03 @022   ----------------------------------------
 .byte   PATT
  .word Label_011DB2F8
@  #03 @023   ----------------------------------------
 .byte   PATT
  .word Label_011DB303
@  #03 @024   ----------------------------------------
 .byte   PATT
  .word Label_011DB23C
@  #03 @025   ----------------------------------------
 .byte   PATT
  .word Label_011DB1EE
@  #03 @026   ----------------------------------------
 .byte   PATT
  .word Label_011DB209
@  #03 @027   ----------------------------------------
 .byte   PATT
  .word Label_011DB29D
@  #03 @028   ----------------------------------------
 .byte   PATT
  .word Label_011DB23C
@  #03 @029   ----------------------------------------
 .byte   PATT
  .word Label_011DB1EE
@  #03 @030   ----------------------------------------
 .byte   PATT
  .word Label_011DB209
@  #03 @031   ----------------------------------------
 .byte   PATT
  .word Label_011DB29D
@  #03 @032   ----------------------------------------
 .byte   W96
@  #03 @033   ----------------------------------------
 .byte   W96
@  #03 @034   ----------------------------------------
 .byte   W96
@  #03 @035   ----------------------------------------
 .byte   W96
@  #03 @036   ----------------------------------------
Label_011DB34D:
 .byte   N11 ,Dn4 ,v044
 .byte   W12
 .byte   Bn3
 .byte   W12
 .byte   Cn4
 .byte   W12
 .byte   N23 ,Dn4
 .byte   W24
 .byte   N11 ,An3
 .byte   W12
 .byte   Bn3
 .byte   W12
 .byte   Cn4
 .byte   W12
 .byte   PEND 
@  #03 @037   ----------------------------------------
Label_011DB360:
 .byte   N11 ,En4 ,v044
 .byte   W12
 .byte   An3
 .byte   W12
 .byte   Bn3
 .byte   W12
 .byte   N23 ,Dn4
 .byte   W24
 .byte   N11 ,Gn3
 .byte   W12
 .byte   N23 ,An3
 .byte   W24
 .byte   PEND 
@  #03 @038   ----------------------------------------
 .byte   PATT
  .word Label_011DB34D
@  #03 @039   ----------------------------------------
 .byte   PATT
  .word Label_011DB360
@  #03 @040   ----------------------------------------
 .byte   PATT
  .word Label_011DB2E1
@  #03 @041   ----------------------------------------
 .byte   PATT
  .word Label_011DB2EB
@  #03 @042   ----------------------------------------
 .byte   PATT
  .word Label_011DB2F8
@  #03 @043   ----------------------------------------
 .byte   PATT
  .word Label_011DB303
@  #03 @044   ----------------------------------------
 .byte   PATT
  .word Label_011DB2E1
@  #03 @045   ----------------------------------------
 .byte   PATT
  .word Label_011DB2EB
@  #03 @046   ----------------------------------------
 .byte   PATT
  .word Label_011DB2F8
@  #03 @047   ----------------------------------------
 .byte   PATT
  .word Label_011DB303
@  #03 @048   ----------------------------------------
 .byte   W96
@  #03 @049   ----------------------------------------
 .byte   W96
@  #03 @050   ----------------------------------------
 .byte   W96
@  #03 @051   ----------------------------------------
 .byte   W96
@  #03 @052   ----------------------------------------
 .byte   W96
@  #03 @053   ----------------------------------------
 .byte   GOTO
  .word Label_011DB1C2
@  #03 @054   ----------------------------------------
 .byte   W06
 .byte   FINE

@**************** Track 4 (Midi-Chn.3) ****************@

GrinchsUltimatum_004:
@  #04 @000   ----------------------------------------
 .byte   KEYSH , GrinchsUltimatum_key+0
Label_011DB886:
 .byte   VOICE , 28
 .byte   MODT 0
 .byte   LFOS 44
 .byte   VOL , 127*GrinchsUltimatum_mvl/mxv
 .byte   BENDR, 12
 .byte   PAN , c_v+0
 .byte   N23 ,An0 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
@  #04 @001   ----------------------------------------
Label_011DB8A1:
 .byte   N23 ,An0 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   PEND 
@  #04 @002   ----------------------------------------
Label_011DB8B1:
 .byte   N23 ,Cn1 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   PEND 
@  #04 @003   ----------------------------------------
Label_011DB8C1:
 .byte   N23 ,Cn1 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   N23 ,Dn1
 .byte   W24
 .byte   PEND 
@  #04 @004   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @005   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @006   ----------------------------------------
 .byte   PATT
  .word Label_011DB8B1
@  #04 @007   ----------------------------------------
Label_011DB8DF:
 .byte   N23 ,Cn1 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Dn1
 .byte   W12
 .byte   PEND 
@  #04 @008   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @009   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @010   ----------------------------------------
 .byte   PATT
  .word Label_011DB8B1
@  #04 @011   ----------------------------------------
 .byte   PATT
  .word Label_011DB8C1
@  #04 @012   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @013   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @014   ----------------------------------------
 .byte   PATT
  .word Label_011DB8B1
@  #04 @015   ----------------------------------------
 .byte   PATT
  .word Label_011DB8DF
@  #04 @016   ----------------------------------------
 .byte   W96
@  #04 @017   ----------------------------------------
 .byte   W96
@  #04 @018   ----------------------------------------
 .byte   W96
@  #04 @019   ----------------------------------------
 .byte   W96
@  #04 @020   ----------------------------------------
 .byte   W96
@  #04 @021   ----------------------------------------
 .byte   W96
@  #04 @022   ----------------------------------------
 .byte   W96
@  #04 @023   ----------------------------------------
 .byte   W96
@  #04 @024   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @025   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @026   ----------------------------------------
 .byte   PATT
  .word Label_011DB8B1
@  #04 @027   ----------------------------------------
 .byte   PATT
  .word Label_011DB8DF
@  #04 @028   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @029   ----------------------------------------
 .byte   PATT
  .word Label_011DB8A1
@  #04 @030   ----------------------------------------
 .byte   PATT
  .word Label_011DB8B1
@  #04 @031   ----------------------------------------
 .byte   PATT
  .word Label_011DB8DF
@  #04 @032   ----------------------------------------
 .byte   W96
@  #04 @033   ----------------------------------------
 .byte   W96
@  #04 @034   ----------------------------------------
 .byte   W96
@  #04 @035   ----------------------------------------
 .byte   W96
@  #04 @036   ----------------------------------------
 .byte   W96
@  #04 @037   ----------------------------------------
 .byte   W96
@  #04 @038   ----------------------------------------
 .byte   W96
@  #04 @039   ----------------------------------------
 .byte   W96
@  #04 @040   ----------------------------------------
 .byte   W96
@  #04 @041   ----------------------------------------
 .byte   W96
@  #04 @042   ----------------------------------------
 .byte   W96
@  #04 @043   ----------------------------------------
 .byte   W96
@  #04 @044   ----------------------------------------
 .byte   W96
@  #04 @045   ----------------------------------------
 .byte   W96
@  #04 @046   ----------------------------------------
 .byte   W96
@  #04 @047   ----------------------------------------
 .byte   W96
@  #04 @048   ----------------------------------------
 .byte   W96
@  #04 @049   ----------------------------------------
 .byte   W96
@  #04 @050   ----------------------------------------
 .byte   W96
@  #04 @051   ----------------------------------------
 .byte   W96
@  #04 @052   ----------------------------------------
 .byte   W96
@  #04 @053   ----------------------------------------
 .byte   GOTO
  .word Label_011DB886
@  #04 @054   ----------------------------------------
 .byte   W06
 .byte   FINE

@**************** Track 5 (Midi-Chn.4) ****************@

GrinchsUltimatum_005:
@  #05 @000   ----------------------------------------
 .byte   KEYSH , GrinchsUltimatum_key+0
Label_011DB3B2:
 .byte   VOICE , 36
 .byte   MODT 0
 .byte   LFOS 44
 .byte   VOL , 127*GrinchsUltimatum_mvl/mxv
 .byte   BENDR, 12
 .byte   PAN , c_v+0
 .byte   BENDR, 12
 .byte   N23 ,An0 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
@  #05 @001   ----------------------------------------
Label_011DB3CF:
 .byte   N23 ,An0 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   PEND 
@  #05 @002   ----------------------------------------
Label_011DB3DF:
 .byte   N23 ,Cn1 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   PEND 
@  #05 @003   ----------------------------------------
Label_011DB3EF:
 .byte   N23 ,Cn1 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   N23 ,Dn1
 .byte   W24
 .byte   PEND 
@  #05 @004   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @005   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @006   ----------------------------------------
 .byte   PATT
  .word Label_011DB3DF
@  #05 @007   ----------------------------------------
Label_011DB40D:
 .byte   N23 ,Cn1 ,v060
 .byte   W36
 .byte   N11 ,Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Fs1
 .byte   W12
 .byte   Gn1
 .byte   W12
 .byte   Dn1
 .byte   W12
 .byte   PEND 
@  #05 @008   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @009   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @010   ----------------------------------------
 .byte   PATT
  .word Label_011DB3DF
@  #05 @011   ----------------------------------------
 .byte   PATT
  .word Label_011DB3EF
@  #05 @012   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @013   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @014   ----------------------------------------
 .byte   PATT
  .word Label_011DB3DF
@  #05 @015   ----------------------------------------
 .byte   PATT
  .word Label_011DB40D
@  #05 @016   ----------------------------------------
 .byte   PAN , c_v+0
 .byte   W96
@  #05 @017   ----------------------------------------
 .byte   W96
@  #05 @018   ----------------------------------------
 .byte   W96
@  #05 @019   ----------------------------------------
 .byte   W96
@  #05 @020   ----------------------------------------
 .byte   W96
@  #05 @021   ----------------------------------------
 .byte   W96
@  #05 @022   ----------------------------------------
 .byte   W96
@  #05 @023   ----------------------------------------
 .byte   W96
@  #05 @024   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @025   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @026   ----------------------------------------
 .byte   PATT
  .word Label_011DB3DF
@  #05 @027   ----------------------------------------
 .byte   PATT
  .word Label_011DB40D
@  #05 @028   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @029   ----------------------------------------
 .byte   PATT
  .word Label_011DB3CF
@  #05 @030   ----------------------------------------
 .byte   PATT
  .word Label_011DB3DF
@  #05 @031   ----------------------------------------
 .byte   PATT
  .word Label_011DB40D
@  #05 @032   ----------------------------------------
 .byte   W96
@  #05 @033   ----------------------------------------
 .byte   W96
@  #05 @034   ----------------------------------------
 .byte   W96
@  #05 @035   ----------------------------------------
 .byte   W96
@  #05 @036   ----------------------------------------
 .byte   W96
@  #05 @037   ----------------------------------------
 .byte   W96
@  #05 @038   ----------------------------------------
 .byte   W96
@  #05 @039   ----------------------------------------
 .byte   W96
@  #05 @040   ----------------------------------------
 .byte   W96
@  #05 @041   ----------------------------------------
 .byte   W96
@  #05 @042   ----------------------------------------
 .byte   W96
@  #05 @043   ----------------------------------------
 .byte   W96
@  #05 @044   ----------------------------------------
 .byte   W96
@  #05 @045   ----------------------------------------
 .byte   W96
@  #05 @046   ----------------------------------------
 .byte   W96
@  #05 @047   ----------------------------------------
 .byte   W96
@  #05 @048   ----------------------------------------
 .byte   W96
@  #05 @049   ----------------------------------------
 .byte   W96
@  #05 @050   ----------------------------------------
 .byte   W96
@  #05 @051   ----------------------------------------
 .byte   W96
@  #05 @052   ----------------------------------------
 .byte   W96
@  #05 @053   ----------------------------------------
 .byte   GOTO
  .word Label_011DB3B2
@  #05 @054   ----------------------------------------
 .byte   W06
 .byte   FINE

@**************** Track 6 (Midi-Chn.5) ****************@

GrinchsUltimatum_006:
@  #06 @000   ----------------------------------------
 .byte   KEYSH , GrinchsUltimatum_key+0
Label_011DA34E:
 .byte   VOICE , 124
 .byte   MODT 0
 .byte   LFOS 44
 .byte   VOL , 83*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   VOL , 83*GrinchsUltimatum_mvl/mxv
 .byte   PAN , c_v+0
 .byte   W96
@  #06 @001   ----------------------------------------
 .byte   W96
@  #06 @002   ----------------------------------------
 .byte   W96
@  #06 @003   ----------------------------------------
 .byte   W96
@  #06 @004   ----------------------------------------
 .byte   W96
@  #06 @005   ----------------------------------------
 .byte   W96
@  #06 @006   ----------------------------------------
 .byte   W96
@  #06 @007   ----------------------------------------
 .byte   W72
 .byte   N06 ,Dn1 ,v044
 .byte   W06
 .byte   N03 ,Dn1 ,v016
 .byte   W03
 .byte   N09
 .byte   W03
 .byte   N12 ,Cn1 ,v044
 .byte   W06
 .byte   N30 ,Dn1
 .byte   W06
@  #06 @008   ----------------------------------------
Label_011DA375:
 .byte   N42 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N48 ,Dn1 ,v060
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N12 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   Cn1 ,v044
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   N36 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N48 ,Dn1 ,v060
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   PEND 
@  #06 @009   ----------------------------------------
 .byte   N18 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N30 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N03 ,Dn1 ,v016
 .byte   N06 ,Fs1
 .byte   W03
 .byte   N09 ,Dn1
 .byte   W03
 .byte   N18 ,Cn1 ,v060
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N18 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N48 ,Dn1 ,v060
 .byte   W06
 .byte   N18 ,Fs1 ,v016
 .byte   W06
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @010   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @011   ----------------------------------------
Label_011DA40F:
 .byte   N18 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N30 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N03 ,Dn1 ,v016
 .byte   N06 ,Fs1
 .byte   W03
 .byte   N09 ,Dn1
 .byte   W03
 .byte   N18 ,Cn1 ,v060
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N18 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N48 ,Dn1 ,v060
 .byte   W06
 .byte   N18 ,Fs1 ,v016
 .byte   W06
 .byte   PEND 
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @012   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @013   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @014   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @015   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @016   ----------------------------------------
Label_011DA479:
 .byte   N18 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N30 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N03 ,Dn1 ,v016
 .byte   N06 ,Fs1
 .byte   W03
 .byte   N09 ,Dn1
 .byte   W03
 .byte   N18 ,Cn1 ,v060
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N18 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N48 ,Dn1 ,v060
 .byte   W06
 .byte   N30 ,Fs1 ,v016
 .byte   W06
 .byte   PEND 
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @017   ----------------------------------------
Label_011DA4CB:
 .byte   N42 ,Cn1 ,v044
 .byte   N24 ,Cs2
 .byte   W12
 .byte   N18 ,Fs1 ,v028
 .byte   W12
 .byte   N48 ,Dn1 ,v060
 .byte   N24 ,Cs2 ,v028
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N12 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   N24 ,Cs2 ,v016
 .byte   W06
 .byte   N06 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   N36 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N48 ,Dn1 ,v060
 .byte   TIE ,Cs2 ,v004
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   PEND 
@  #06 @018   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @019   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @020   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @021   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @022   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @023   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @024   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @025   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @026   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @027   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @028   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @029   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @030   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @031   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @032   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @033   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @034   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @035   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @036   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @037   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @038   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @039   ----------------------------------------
 .byte   PATT
  .word Label_011DA479
@  #06 @040   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
 .byte   EOT
 .byte   Cs2
@  #06 @041   ----------------------------------------
 .byte   PATT
  .word Label_011DA4CB
@  #06 @042   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @043   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @044   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @045   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @046   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @047   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @048   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @049   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @050   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @051   ----------------------------------------
 .byte   PATT
  .word Label_011DA479
@  #06 @052   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
 .byte   EOT
 .byte   Cs2
@  #06 @053   ----------------------------------------
 .byte   PATT
  .word Label_011DA4CB
@  #06 @054   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @055   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @056   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @057   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @058   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @059   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @060   ----------------------------------------
 .byte   PATT
  .word Label_011DA40F
@  #06 @061   ----------------------------------------
 .byte   EOT
 .byte   As1
 .byte   N12 ,Cn1 ,v060
 .byte   TIE ,As1 ,v028
 .byte   W12
@  #06 @062   ----------------------------------------
 .byte   PATT
  .word Label_011DA375
@  #06 @063   ----------------------------------------
 .byte   N18 ,Cn1 ,v044
 .byte   N06 ,Fs1 ,v028
 .byte   W06
 .byte   Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N78 ,Cn1 ,v060
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N18 ,Dn1 ,v060
 .byte   W06
 .byte   N06 ,Fs1 ,v016
 .byte   W06
 .byte   Fs1 ,v028
 .byte   W06
 .byte   N03 ,Dn1 ,v016
 .byte   N06 ,Fs1
 .byte   W06
 .byte   Fs1 ,v028
 .byte   N04 ,Cn2 ,v060
 .byte   W04
 .byte   N04
 .byte   W02
 .byte   N06 ,Fs1 ,v016
 .byte   W02
 .byte   N04 ,Cn2 ,v060
 .byte   W04
 .byte   N06 ,Fs1 ,v028
 .byte   N04 ,Cn2 ,v060
 .byte   W04
 .byte   N04
 .byte   W02
 .byte   N12 ,Fs1 ,v016
 .byte   W06
 .byte   N04 ,Bn1 ,v060
 .byte   W04
 .byte   N04
 .byte   W08
 .byte   EOT
 .byte   As1
 .byte   N04 ,Fn1
 .byte   W04
 .byte   N04
 .byte   W08
@  #06 @064   ----------------------------------------
 .byte   EOT
 .byte   Cs2
 .byte   N24 ,Cs2 ,v044
 .byte   W24
 .byte   Cs2 ,v028
 .byte   W24
 .byte   Cs2 ,v016
 .byte   W48
@  #06 @065   ----------------------------------------
 .byte   W96
@  #06 @066   ----------------------------------------
 .byte   W96
@  #06 @067   ----------------------------------------
 .byte   W96
@  #06 @068   ----------------------------------------
 .byte   W96
@  #06 @069   ----------------------------------------
 .byte   GOTO
  .word Label_011DA34E
@  #06 @070   ----------------------------------------
 .byte   W06
 .byte   FINE

@******************************************************@
	.align	2

GrinchsUltimatum:
	.byte	6	@ NumTrks
	.byte	0	@ NumBlks
	.byte	GrinchsUltimatum_pri	@ Priority
	.byte	GrinchsUltimatum_rev	@ Reverb.
    
	.word	GrinchsUltimatum_grp
    
	.word	GrinchsUltimatum_001
	.word	GrinchsUltimatum_002
	.word	GrinchsUltimatum_003
	.word	GrinchsUltimatum_004
	.word	GrinchsUltimatum_005
	.word	GrinchsUltimatum_006

	.end
