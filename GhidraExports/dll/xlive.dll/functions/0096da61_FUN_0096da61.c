// FUN_0096da61 at 0096da61

int __thiscall FUN_0096da61(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = FUN_0096d7b0(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0096d6b2(param_2);
    puVar3 = (undefined4 *)FUN_00936e15(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      *puVar3 = 0;
      iVar2 = FUN_0093ebe7(puVar3,param_2);
      if (iVar2 < 0) {
        FUN_0096d734(1);
      }
      else {
        puVar3[1] = param_3;
        (**(code **)*param_3)(param_3);
        puVar3[3] = 0;
        puVar3[2] = 0;
        for (piVar4 = (int *)(param_1 + iVar1 * 4); *piVar4 != 0; piVar4 = (int *)(*piVar4 + 0xc)) {
        }
        *piVar4 = (int)puVar3;
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}

