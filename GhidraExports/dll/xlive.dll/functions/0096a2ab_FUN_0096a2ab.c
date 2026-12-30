// FUN_0096a2ab at 0096a2ab

undefined4 __thiscall FUN_0096a2ab(uint *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  uint uVar6;
  
  if ((*param_1 == 0) && (param_1[2] == 0)) {
    puVar4 = param_2;
    iVar1 = param_3;
    if (param_2 == (undefined2 *)0x0) {
      uVar3 = 0x80070057;
    }
    else {
      for (; iVar1 != 0; iVar1 = iVar1 + (-2 - uVar6)) {
        uVar2 = *puVar4;
        *param_1 = *param_1 + 1;
        uVar6 = (uint)(ushort)(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)) * 2);
        puVar4 = (undefined2 *)((int)puVar4 + uVar6 + 2);
      }
      uVar6 = FUN_00936e15(*param_1 << 2);
      param_1[2] = uVar6;
      if (uVar6 != 0) {
        puVar4 = (undefined2 *)FUN_00936e15(param_3 + 2);
        param_1[1] = (uint)puVar4;
        if (puVar4 != (undefined2 *)0x0) {
          if (puVar4 < (undefined2 *)((int)puVar4 + param_3)) {
            do {
              *puVar4 = CONCAT11((char)*param_2,(char)((ushort)*param_2 >> 8));
              puVar4 = puVar4 + 1;
              param_2 = param_2 + 1;
            } while (puVar4 < (undefined2 *)(param_1[1] + param_3));
          }
          puVar5 = (ushort *)param_1[1];
          uVar6 = 0;
          if (*param_1 != 0) {
            do {
              *(ushort **)(param_1[2] + uVar6 * 4) = puVar5 + 1;
              puVar5 = puVar5 + *puVar5 + 1;
              iVar1 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              *(undefined2 *)(*(int *)(param_1[2] + iVar1) + -2) = 0;
            } while (uVar6 < *param_1);
          }
          *puVar5 = 0;
          return 0;
        }
        FUN_00936e40(param_1[2]);
        param_1[2] = 0;
      }
      *param_1 = 0;
      uVar3 = 0x8007000e;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}

