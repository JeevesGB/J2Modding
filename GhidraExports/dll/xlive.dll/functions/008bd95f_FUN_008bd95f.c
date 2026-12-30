// FUN_008bd95f at 008bd95f

void __thiscall FUN_008bd95f(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  *(undefined4 *)(param_2 + 0x2b0) = param_4;
  if (*(int *)(param_1 + 0x260) != 0) {
    piVar3 = (int *)(param_1 + 0x290);
    do {
      if ((*(int *)(*piVar3 + 0xc) == 2) &&
         (puVar1 = (undefined4 *)(*piVar3 + 0x1c), puVar1 != (undefined4 *)0x0)) {
        FUN_008c11fa(*puVar1,param_3,param_4);
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x260));
  }
  return;
}

