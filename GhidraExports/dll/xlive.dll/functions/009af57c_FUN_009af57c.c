// FUN_009af57c at 009af57c

void __thiscall FUN_009af57c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_30 [10];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar5 = (undefined4 *)(param_2 + 0x27);
  puVar6 = local_30;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  iVar4 = FUN_009b709a(local_30);
  if (iVar4 != 0) {
    uVar3 = FUN_009af1f9();
    if (uVar3 < *(uint *)(param_1 + 0x4c)) {
      iVar2 = *(int *)(param_2 + 0xc);
      *(int *)(iVar4 + 0x2c) = iVar2;
      *(uint *)(iVar4 + 0x28) = iVar2 << 8 | uVar3;
      *(int *)(param_1 + 0x5c + uVar3 * 4) = iVar4;
      *(int *)(param_2 + 0x18) = iVar4;
      piVar1 = (int *)(iVar4 + 0x30);
      *piVar1 = param_1 + 0x26c;
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 0x270);
      **(int **)(param_1 + 0x270) = (int)piVar1;
      *(int **)(param_1 + 0x270) = piVar1;
    }
    else {
      FUN_009b7107(iVar4);
    }
  }
  FUN_0045228a();
  return;
}

