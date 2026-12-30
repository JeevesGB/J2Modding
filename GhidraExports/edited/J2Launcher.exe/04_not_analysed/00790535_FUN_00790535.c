// FUN_00790535 at 00790535

undefined4 FUN_00790535(undefined4 param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_007992ea(0x2f);
  pcVar2 = DAT_00cc788a;
  (*DAT_00cc788a)(param_1,uVar3);
  uVar3 = FUN_007992ea(0x31);
  pcVar1 = DAT_00cc7822;
  uVar3 = (*DAT_00cc7822)(param_1,0x3fc,uVar3);
  (*pcVar2)(uVar3);
  uVar3 = FUN_007992ea(0x30);
  uVar3 = (*pcVar1)(param_1,0x3fd,uVar3);
  (*pcVar2)(uVar3);
  uVar3 = FUN_007992ea(0x2b);
  uVar3 = (*pcVar1)(param_1,2,uVar3);
  (*pcVar2)(uVar3);
  uVar3 = FUN_007992ea(0x2a);
  uVar3 = (*pcVar1)(param_1,1,uVar3);
  (*pcVar2)(uVar3);
  uVar3 = (*pcVar1)(param_1,1);
  (*DAT_00cc7812)(uVar3);
  return 1;
}

