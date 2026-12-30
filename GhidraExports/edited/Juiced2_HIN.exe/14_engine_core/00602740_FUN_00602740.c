// FUN_00602740 at 00602740

void FUN_00602740(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined4 uStack_a0;
  float afStack_18 [3];
  int iStack_c;
  
  uStack_a0 = 0x22;
  (**(code **)(*(int *)param_2[1] + 0x14))(param_1);
  (**(code **)(*(int *)param_2[1] + 0x14))(&stack0xffffff6c,4);
  if (*param_2 != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&stack0xffffff64);
  }
  iVar3 = 0;
  if (0 < unaff_EDI) {
    do {
      _memset(&stack0xffffff68,0,0x80);
      afStack_18[0] = 0.0;
      (**(code **)(*(int *)param_2[1] + 0x14))(&stack0xffffff68,0x80);
      if (*param_2 != 0) {
        FUN_0063f6c0((void *)0x80,(int)&uStack_a0);
      }
      (**(code **)(*(int *)param_2[1] + 0x14))();
      if (*param_2 != 0) {
        FUN_0063f6c0(&DAT_00000004,(int)afStack_18);
      }
      FUN_006485d0();
      iVar2 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar2 * 0x84 + *(int *)(param_1 + 0x24)) {
        uVar1 = ((uint)(iVar2 * 3) >> 1) + 1;
        if (iVar2 == 0) {
          uVar1 = 1;
        }
        FUN_00603970((int *)(param_1 + 0x24),uVar1);
      }
      puVar5 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 **)(param_1 + 0x28) = puVar5 + 0x21;
      if (puVar5 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)&stack0xffffff68;
        for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      param_1 = iStack_c;
    } while (iVar3 < unaff_EDI);
  }
  return;
}

