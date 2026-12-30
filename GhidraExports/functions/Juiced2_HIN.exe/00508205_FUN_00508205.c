// FUN_00508205 at 00508205

void FUN_00508205(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *this;
  
  iVar3 = DAT_007a08e8;
  iVar1 = DAT_007992a4;
  FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),
               *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x80 + 0x34 + DAT_007992a4));
  iVar2 = DAT_007992b8;
  FUN_0041511b(*(void **)(iVar3 + 0x3a4),
               *(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + iVar1) + 8) * 0x78 + 4 +
               DAT_007992b8);
  FUN_00415134(*(void **)(iVar3 + 0x3a4),
               *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x80 + 0x34 + iVar1));
  FUN_0041511b(*(void **)(iVar3 + 0x3a4),
               *(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + iVar1) + 8) * 0x78 + 4 +
               iVar2);
  FUN_004152a3(this,"GridPreview_CharacterAndCar",param_2,0,0);
  FUN_0050b2bb(1);
  return;
}

