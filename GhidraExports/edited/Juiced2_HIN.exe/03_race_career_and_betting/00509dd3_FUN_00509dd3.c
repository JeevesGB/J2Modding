// FUN_00509dd3 at 00509dd3

undefined4 FUN_00509dd3(void)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  pvVar1 = DAT_007992a4;
  iVar2 = DAT_0077fd8c * 0x80;
  iVar5 = *(int *)(*(int *)((int)DAT_007992a4 + iVar2 + 0x34) + 0x2a8);
  piVar3 = (int *)FUN_005169e2();
  if ((((((piVar3[1] - *piVar3 & 0xfffffffcU) != 200) && (*(int *)(DAT_007992a8 + 0x24) != 2)) &&
       (*(int *)(DAT_007a08e8 + 0x434) != 0)) &&
      ((DAT_007a09f4 == 0 && (iVar4 = FUN_00516b31(-1), *(int *)(iVar4 + 0x960) == 0)))) &&
     ((DAT_0077fdc4 == -1 &&
      ((*(int *)(iVar5 + 0xb4c) != 0 &&
       (iVar4 = FUN_004f6235(DAT_007992a4,0), *(int *)(*(int *)(iVar4 + 0x10) + 0x10) != iVar5))))))
  {
    iVar5 = FUN_004c3d88(*(int *)(*(int *)((int)pvVar1 + iVar2 + 0x18) + 8));
    iVar2 = FUN_004c867c(iVar5);
    if (iVar2 == -1) {
      piVar3 = (int *)FUN_004f6235(DAT_007992a4,0);
      iVar2 = FUN_004c871b(iVar5,*piVar3);
      if ((iVar2 == 0) && (iVar5 = FUN_004c83fd(iVar5), iVar5 == 0xb)) {
        FUN_004c20eb();
        FUN_005914f0();
        iVar5 = FUN_004c2137();
        if (((iVar5 != 0) &&
            ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (DAT_0078f2a4 <= DAT_007a9468)))) &&
           ((*(int *)(DAT_007992a8 + 0x14) != 1 || (iVar5 = FUN_004f555d(), iVar5 < 1)))) {
          return 1;
        }
      }
    }
  }
  return 0;
}

