// FUN_0087ffc1 at 0087ffc1

undefined4 __fastcall FUN_0087ffc1(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((code *)param_1[0xc] == (code *)0x0) {
    param_1[10] = 0;
    param_1[0xc] = 0;
    if ((code *)param_1[0xe] != (code *)0x0) {
      (*(code *)param_1[0xe])(param_1[0xd],param_1);
    }
  }
  else {
    iVar1 = (*(code *)param_1[0xc])();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x1c))(param_1[0x10]);
    }
    else {
      uVar2 = 0x3e5;
    }
  }
  return uVar2;
}

