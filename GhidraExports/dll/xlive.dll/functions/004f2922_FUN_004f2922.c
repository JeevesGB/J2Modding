// FUN_004f2922 at 004f2922

undefined4 __thiscall FUN_004f2922(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  
  if (*(uint *)(param_1 + 0x18) < param_2) {
    uVar1 = 0x8004bb20;
  }
  else {
    puVar2 = *(uint **)(param_1 + 4);
    uVar3 = 0;
    if (*puVar2 <= param_2) {
      do {
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 1;
        if (*(uint *)(param_1 + 0x14) <= uVar3) break;
      } while (*puVar2 <= param_2);
    }
    *param_3 = uVar3 - 1;
    uVar1 = 0;
  }
  return uVar1;
}

