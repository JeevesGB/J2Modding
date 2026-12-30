// FUN_00902d52 at 00902d52

void __thiscall FUN_00902d52(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_008fdd19();
  *puVar1 = *param_3;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_3 + 1);
  *(undefined4 *)((int)puVar1 + 6) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(param_1 + 0xc0);
  *(undefined2 *)(puVar1 + 3) = 8;
  if ((*(int *)(param_1 + 0xe4) != 0) && (-1 < (int)*(uint *)(param_2 + 8))) {
    uVar2 = FUN_008fdd19((uint)*(ushort *)(param_2 + 4) +
                         (*(uint *)(param_2 + 8) >> 0x14 & 1) * 8 + 0xe);
    iVar3 = (**(code **)(param_1 + 0xe4))(*(undefined4 *)(param_1 + 0xec),uVar2);
    if (iVar3 != 0) {
      (**(code **)(param_2 + 0x14))(param_2);
      return;
    }
  }
  FUN_008fe78f(param_2);
  return;
}

