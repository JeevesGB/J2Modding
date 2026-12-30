// FUN_0098676a at 0098676a

undefined4 __thiscall FUN_0098676a(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  if (param_2 < 0x40) {
    puVar3 = (uint *)(param_1 + param_2 * 0x10);
    uVar1 = *puVar3;
    if (((uVar1 & 1) == 0) || ((uVar1 & 2) != 0)) {
      uVar2 = 0x80004005;
    }
    else {
      *puVar3 = uVar1 | 2;
      *param_3 = puVar3;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

