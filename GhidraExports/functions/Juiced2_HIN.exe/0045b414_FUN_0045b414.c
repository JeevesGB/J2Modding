// FUN_0045b414 at 0045b414

void FUN_0045b414(void)

{
  uint *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(*(int *)(in_EAX + 0x270) + 0x2d0) = 0;
  iVar3 = DAT_0077337c + 1;
  iVar2 = FUN_0048faa8(*(int *)(*(int *)(in_EAX + 0x270) + 0x26c));
  FUN_0045b2a7(iVar2,iVar3);
  puVar1 = (uint *)(*(int *)(in_EAX + 0x1a8) + 0x10e4);
  *puVar1 = *puVar1 | 0x100;
  FUN_00650550();
  return;
}

