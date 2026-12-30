// FUN_0091b158 at 0091b158

undefined4 * __thiscall FUN_0091b158(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0xd4);
  puVar3 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = (ushort)param_2;
    do {
      uVar1 = *(ushort *)(puVar4 + 9);
      if (uVar1 == (ushort)param_2) {
        FUN_0091a5a2(puVar4);
        return puVar4;
      }
      if (((ushort)param_2 < uVar1) &&
         ((puVar3 == (undefined4 *)0x0 || (uVar1 < *(ushort *)(puVar3 + 9))))) {
        puVar3 = puVar4;
      }
      puVar4 = (undefined4 *)puVar4[6];
    } while (puVar4 != (undefined4 *)0x0);
    if ((puVar3 != (undefined4 *)0x0) &&
       (FUN_0091ac8f(&param_2), puVar4 = param_2, param_2 != (undefined4 *)0x0)) {
      *(undefined2 *)(param_2 + 8) = *(undefined2 *)(puVar3 + 8);
      *(undefined2 *)((int)param_2 + 0x22) = *(undefined2 *)((int)puVar3 + 0x22);
      *(ushort *)(param_2 + 9) = uVar2;
      *(undefined2 *)((int)param_2 + 0x26) = *(undefined2 *)((int)puVar3 + 0x26);
      *(ushort *)(puVar3 + 8) = *(short *)(puVar3 + 8) + uVar2;
      *(ushort *)(puVar3 + 9) = *(short *)(puVar3 + 9) - uVar2;
      param_2[3] = puVar3;
      param_2[2] = puVar3[2];
      puVar3[2] = param_2;
      if (param_2[2] != 0) {
        *(undefined4 **)(param_2[2] + 0xc) = param_2;
      }
      FUN_0091a5e3(param_2,*puVar3);
      return puVar4;
    }
  }
  return (undefined4 *)0x0;
}

