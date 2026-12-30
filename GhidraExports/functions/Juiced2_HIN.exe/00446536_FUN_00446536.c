// FUN_00446536 at 00446536

undefined4 FUN_00446536(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_004f6235(DAT_007992a4,0);
  uVar3 = 0;
  piVar2 = (int *)(DAT_007992b4 + 0x140);
  while ((*piVar2 == 0 || ((int)(char)piVar2[1] != *(int *)(iVar1 + 4)))) {
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 9;
    if (7 < uVar3) {
      return 0;
    }
  }
  return 1;
}

