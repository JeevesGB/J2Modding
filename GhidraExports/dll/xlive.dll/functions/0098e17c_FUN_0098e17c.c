// FUN_0098e17c at 0098e17c

int __thiscall FUN_0098e17c(uint3 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  iVar2 = (int)&uStack_8 + 3;
  piVar3 = &local_c;
  uStack_8 = (uint)param_1;
  uVar1 = FUN_009870f1(0);
  iVar2 = FUN_0098df8d(uVar1,piVar3,iVar2);
  if (-1 < iVar2) {
    iVar2 = FUN_0098c78c(local_c,param_2);
  }
  if (local_c != 0) {
    FUN_0099d22f();
    if ((iVar2 < 0) && (uStack_8._3_1_ != '\0')) {
      FUN_0099e612();
    }
    FUN_0099e5f6();
  }
  return iVar2;
}

