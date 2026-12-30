// FUN_004ded99 at 004ded99

int __thiscall FUN_004ded99(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (param_2 < uVar1) {
    iVar2 = uVar1 - param_2;
  }
  else {
    iVar2 = (uVar1 - param_2) + 64000;
  }
  FUN_00452299((uint)(iVar2 * 100) / 64000);
  return iVar2;
}

