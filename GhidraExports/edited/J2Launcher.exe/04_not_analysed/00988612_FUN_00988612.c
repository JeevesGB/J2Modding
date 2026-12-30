// FUN_00988612 at 00988612

void __thiscall FUN_00988612(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  param_4 = (undefined4 *)*param_4;
  uVar2 = FUN_0061cb2d();
  if (param_3 != 0) {
    iVar3 = FUN_007f6428();
    if (0x3fffffffU - iVar3 < param_3) {
      FUN_00988006();
    }
    iVar3 = FUN_007f6428();
    if (uVar2 < iVar3 + param_3) {
      if (0x3fffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar3 = FUN_007f6428();
      if (uVar2 < iVar3 + param_3) {
        iVar3 = FUN_007f6428();
        uVar2 = iVar3 + param_3;
      }
      pvVar4 = operator_new(uVar2 * 4);
      uVar5 = FUN_00987d16(*(undefined4 *)(param_1 + 4),param_2,pvVar4,param_1);
      uVar5 = FUN_007f663b(uVar5,param_3,&param_4);
      FUN_00987d16(param_2,*(undefined4 *)(param_1 + 8),uVar5,param_1);
      iVar3 = FUN_007f6428();
      if (*(void **)(param_1 + 4) != (void *)0x0) {
        _free(*(void **)(param_1 + 4));
      }
      *(void **)(param_1 + 0xc) = (void *)(uVar2 * 4 + (int)pvVar4);
      *(void **)(param_1 + 8) = (void *)((int)pvVar4 + (param_3 + iVar3) * 4);
      *(void **)(param_1 + 4) = pvVar4;
    }
    else {
      iVar3 = *(int *)(param_1 + 8);
      if ((uint)(iVar3 - (int)param_2 >> 2) < param_3) {
        FUN_00987d16(param_2,iVar3,param_2 + param_3,param_1);
        FUN_007f663b(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - (int)param_2 >> 2),
                     &param_4);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 4;
        iVar3 = *(int *)(param_1 + 8);
        for (; param_2 != (undefined4 *)(iVar3 + param_3 * -4); param_2 = param_2 + 1) {
          *param_2 = param_4;
        }
      }
      else {
        iVar1 = iVar3 + param_3 * -4;
        uVar5 = FUN_00987d16(iVar1,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_00987cc6(param_2,iVar1,iVar3);
        puVar6 = param_2 + param_3;
        for (; param_2 != puVar6; param_2 = param_2 + 1) {
          *param_2 = param_4;
        }
      }
    }
  }
  return;
}

