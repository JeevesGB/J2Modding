// FUN_004cac65 at 004cac65

undefined4 FUN_004cac65(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_007992b4;
  uVar3 = 0;
  if (*(int *)(DAT_007992a8 + 0x18) == 0xf) {
    iVar1 = FUN_00467afb();
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x278) + 0x88);
  }
  else {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    if ((*(int *)(iVar2 + 4) == (int)*(char *)(iVar1 + 0x144)) && (*(int *)(iVar1 + 0x150) == 0)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

