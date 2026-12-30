// FUN_004fcfa1 at 004fcfa1

void FUN_004fcfa1(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_007992a4;
  FUN_00415508();
  iVar2 = DAT_007a08e8;
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x748) = *(undefined4 *)(iVar1 + 0x34);
  *(int *)(*(int *)(iVar2 + 0x3a4) + 0x680) =
       *(int *)(*(int *)(iVar1 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8;
  FUN_004152a3((void *)0x0,"CircuitChaseCam_1",0,0,0);
  return;
}

