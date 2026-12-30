// FUN_0045b3b2 at 0045b3b2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b3b2(void)

{
  uint *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  *(uint *)(*(int *)(in_EAX + 0x270) + 0x2d0) =
       -(uint)(*(int *)(DAT_007992a8 + 0x1c) != 1) & _DAT_007a0970;
  iVar2 = DAT_00773378 + 1;
  iVar3 = FUN_0048faa8(*(int *)(*(int *)(in_EAX + 0x270) + 0x26c));
  FUN_0045b2a7(iVar3,iVar2);
  puVar1 = (uint *)(*(int *)(in_EAX + 0x1a8) + 0x10e4);
  *puVar1 = *puVar1 | 0x100;
  FUN_00650550();
  return;
}

