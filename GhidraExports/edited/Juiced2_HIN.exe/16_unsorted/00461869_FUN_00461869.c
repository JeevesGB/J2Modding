// FUN_00461869 at 00461869

undefined4 FUN_00461869(int param_1,char *param_2)

{
  ushort uVar1;
  int in_EAX;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = (uint *)(in_EAX + 0x10);
  while ((uVar1 = *(ushort *)((int)puVar3 + (uint)(puVar3[-3] < puVar3[-2]) * 2 + -0x10),
         uVar1 == 0xffff ||
         (puVar2 = FUN_006b94b0(*(uint **)(*(int *)((uint)uVar1 * 0xc + **(int **)(param_1 + 8)) +
                                          (uint)*(ushort *)
                                                 ((int)puVar3 + (uint)(*puVar3 < puVar3[1]) * 2 + -4
                                                 ) * 8),param_2), puVar2 == (uint *)0x0))) {
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x21;
    if (0x31 < iVar4) {
      return 0;
    }
  }
  return 1;
}

