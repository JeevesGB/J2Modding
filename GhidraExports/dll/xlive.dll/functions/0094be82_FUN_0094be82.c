// FUN_0094be82 at 0094be82

int __fastcall FUN_0094be82(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_0094b902(&local_c,&local_8);
  iVar1 = local_c;
  if ((local_c == local_8) || (iVar2 = FUN_0094b2f4(), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_00936e15(0x28);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0094b457();
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_0094b49c(param_1,iVar1,local_8);
      if ((iVar1 < 0) || (iVar1 = FUN_0094bdc0(puVar3), iVar1 < 0)) {
        (**(code **)*puVar3)(1);
      }
      else {
        FUN_0094b88b(0xd);
      }
    }
  }
  return iVar1;
}

