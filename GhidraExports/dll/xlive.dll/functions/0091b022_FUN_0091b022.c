// FUN_0091b022 at 0091b022

undefined4 * __thiscall FUN_0091b022(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xcc);
  if (iVar5 != 0) {
    uVar2 = (ushort)param_2;
    do {
      if (((*(int *)(iVar5 + 0x18) != 0) && (iVar4 = FUN_00919c52(), iVar4 != 0)) &&
         (puVar1 = *(undefined4 **)(iVar5 + 0x18), uVar2 <= *(ushort *)(puVar1 + 9))) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
        puVar1[1] = 0;
        FUN_0091a6b2(iVar5);
        FUN_0091a642(iVar5);
        FUN_00919ce8(iVar5);
        if (*(ushort *)(puVar1 + 9) <= uVar2) {
          return puVar1;
        }
        FUN_0091ac8f(&param_2);
        puVar3 = param_2;
        if (param_2 == (undefined4 *)0x0) {
          return puVar1;
        }
        *(undefined2 *)(param_2 + 8) = *(undefined2 *)(puVar1 + 8);
        *(undefined2 *)((int)param_2 + 0x22) = *(undefined2 *)((int)puVar1 + 0x22);
        *(ushort *)(param_2 + 9) = uVar2;
        *(undefined2 *)((int)param_2 + 0x26) = *(undefined2 *)((int)puVar1 + 0x26);
        *(ushort *)(puVar1 + 8) = *(short *)(puVar1 + 8) + uVar2;
        *(ushort *)(puVar1 + 9) = *(short *)(puVar1 + 9) - uVar2;
        param_2[3] = puVar1;
        param_2[2] = puVar1[2];
        puVar1[2] = param_2;
        if (param_2[2] != 0) {
          *(undefined4 **)(param_2[2] + 0xc) = param_2;
        }
        FUN_0091a5e3(param_2,*puVar1);
        FUN_0091af02(puVar1);
        return puVar3;
      }
      iVar5 = *(int *)(iVar5 + 0x4c);
    } while (iVar5 != 0);
  }
  return (undefined4 *)0x0;
}

