// FUN_009158ed at 009158ed

undefined4 __thiscall FUN_009158ed(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0xa8) != 0) {
    iVar1 = FUN_00936e15(0x58);
    if (iVar1 == 0) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = (uint *)FUN_00910b4a();
    }
    if (puVar2 == (uint *)0x0) {
      return 0x8007000e;
    }
    iVar1 = FUN_009108ba(&local_8);
    if (iVar1 != 0) {
      *puVar2 = *puVar2 | 0x200;
      puVar2[5] = local_8;
    }
    FUN_009125a4(puVar2);
  }
  uVar3 = FUN_00915246(param_2,param_3);
  return uVar3;
}

