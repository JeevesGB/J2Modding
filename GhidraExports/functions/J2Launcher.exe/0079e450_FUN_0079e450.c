// FUN_0079e450 at 0079e450

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0079e450(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  void *_Dst;
  byte *pbVar6;
  int extraout_ECX;
  int unaff_EBP;
  float10 extraout_ST0;
  int iVar7;
  char *pcVar8;
  
  FUN_005d811c();
  FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c89f80,2);
  FUN_0079e361();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fe95(extraout_ECX + 0x404);
  FUN_0082fe95(extraout_ECX + 0x504);
  uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89ef0,
                       extraout_ECX + 0x404,extraout_ECX + 0x504);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0079e353(uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x564) != 0) {
    _free(*(void **)(unaff_EBP + -0x564));
  }
  if (((*(int *)(unaff_EBP + 8) == 0) || (*(int *)(unaff_EBP + 0xc) == 0)) ||
     (*(int *)(unaff_EBP + 0x10) == 0)) {
    FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c897b0,2);
    FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c89cf0,2);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0079e396();
    uVar3 = 0xf726e570;
    goto LAB_0079e9d0;
  }
  _memset((void *)(unaff_EBP + -0x1d64),0,0x400);
  FUN_00476741(unaff_EBP + -0x1d64,*(undefined4 *)(unaff_EBP + 0xc),0x40);
  uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89e80,
                       unaff_EBP + -0x1d64);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0079e353(uVar3);
  if (*(int *)(unaff_EBP + -0x564) != 0) {
    _free(*(void **)(unaff_EBP + -0x564));
  }
  _memset((void *)(unaff_EBP + -0x160),0,0x100);
  _memset((void *)(unaff_EBP + -0x560),0x30,0x100);
  _memset((void *)(unaff_EBP + -0x160),0,0x100);
  FUN_00476741(unaff_EBP + -0x160,*(undefined4 *)(unaff_EBP + 0x10),0x10);
  uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89e00,
                       unaff_EBP + -0x160);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0079e353(uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x564) != 0) {
    _free(*(void **)(unaff_EBP + -0x564));
  }
  sVar4 = _strlen((char *)(unaff_EBP + -0x160));
  iVar5 = _memcmp((void *)(unaff_EBP + -0x160),(void *)(unaff_EBP + -0x560),sVar4);
  if (iVar5 == 0) {
    FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c89d68,2);
    FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c89cf0,2);
    uVar3 = 0xf726e570;
  }
  else {
    _Dst = operator_new(0x10);
    *(void **)(unaff_EBP + -0x10) = _Dst;
    FID_conflict__memcpy(_Dst,*(void **)(unaff_EBP + 0x10),0x10);
    pbVar6 = *(byte **)(unaff_EBP + -0x10);
    iVar5 = *(int *)(unaff_EBP + 0xc) - (int)pbVar6;
    *(undefined4 *)(unaff_EBP + 0x10) = 0x10;
    do {
      *pbVar6 = *pbVar6 ^ pbVar6[iVar5];
      pbVar6 = pbVar6 + 1;
      piVar1 = (int *)(unaff_EBP + 0x10);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
    _memset((void *)(unaff_EBP + -0x160),0,0x100);
    FUN_00476741(unaff_EBP + -0x160,*(undefined4 *)(unaff_EBP + -0x10),0x10);
    uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89c40,
                         unaff_EBP + -0x160);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_0079e353(uVar3);
    if (*(int *)(unaff_EBP + -0x564) != 0) {
      _free(*(void **)(unaff_EBP + -0x564));
    }
    _memset((void *)(unaff_EBP + -0x360),0,0x100);
    FUN_00476741(unaff_EBP + -0x360,*(undefined4 *)(unaff_EBP + 8),0x10);
    uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89bc0,
                         unaff_EBP + -0x360);
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_0079e353(uVar3);
    if (*(int *)(unaff_EBP + -0x564) != 0) {
      _free(*(void **)(unaff_EBP + -0x564));
    }
    _memset((void *)(unaff_EBP + -0x160),0,0x100);
    FUN_00476741(unaff_EBP + -0x160,*(undefined4 *)(unaff_EBP + -0x10),0x10);
    uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89e00,
                         unaff_EBP + -0x160);
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_0079e353(uVar3);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    if (*(int *)(unaff_EBP + -0x564) != 0) {
      _free(*(void **)(unaff_EBP + -0x564));
    }
    _memset((void *)(unaff_EBP + -0x460),0,0x100);
    FUN_00831f54(*(undefined4 *)(unaff_EBP + -0x10),unaff_EBP + -0x460);
    uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89b40,
                         unaff_EBP + -0x460);
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0079e353(uVar3);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    if (*(int *)(unaff_EBP + -0x564) != 0) {
      _free(*(void **)(unaff_EBP + -0x564));
    }
    FUN_0082fa11(0);
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_0082fe95(unaff_EBP + -0x460);
    FUN_00830524(unaff_EBP + -0x20,unaff_EBP + -0x18);
    *(undefined1 *)(unaff_EBP + -4) = 9;
    _memset((void *)(unaff_EBP + -0x260),0,0x100);
    FUN_0082fa47(unaff_EBP + -0x260);
    iVar5 = unaff_EBP + -0x260;
    iVar7 = unaff_EBP + -0x1964;
    pcVar8 = s_7001961B3D6CB725656D9C0BA4E50F9A_00c89ac0;
    uVar3 = FUN_00489380();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0079e353(uVar3,iVar7,pcVar8,iVar5);
    if (*(int *)(unaff_EBP + -0x564) != 0) {
      _free(*(void **)(unaff_EBP + -0x564));
    }
    _memset((void *)(unaff_EBP + -0x50),0x30,0x1d);
    *(undefined1 *)(unaff_EBP + -0x34) = 0;
    sVar4 = _strlen((char *)(unaff_EBP + -0x260));
    if (0x1c < (int)sVar4) {
      sVar4 = 0x1c;
    }
    FID_conflict__memcpy((void *)(unaff_EBP + (-0x34 - sVar4)),(void *)(unaff_EBP + -0x260),sVar4);
    uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89a10,
                         unaff_EBP + -0x360,unaff_EBP + -0x50);
    *(undefined1 *)(unaff_EBP + -4) = 0xb;
    FUN_0079e353(uVar3);
    *(undefined1 *)(unaff_EBP + -4) = 9;
    if (*(int *)(unaff_EBP + -0x564) != 0) {
      _free(*(void **)(unaff_EBP + -0x564));
    }
    if (*(int *)(unaff_EBP + 0x14) == 3) {
      _memset((void *)(unaff_EBP + -0x60),0,0x10);
      FUN_004766db(unaff_EBP + -0x60,unaff_EBP + -0x50);
      FUN_007b1738(unaff_EBP + -0x60);
      iVar5 = FUN_007c8008();
      bVar2 = *(byte *)(unaff_EBP + 0x18);
      uVar3 = FUN_00489380(unaff_EBP + -0x1964,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89838,
                           (double)extraout_ST0,iVar5,(uint)bVar2);
      *(undefined1 *)(unaff_EBP + -4) = 0xc;
      FUN_0079e353(uVar3);
      *(undefined1 *)(unaff_EBP + -4) = 9;
      if (*(int *)(unaff_EBP + -0x564) != 0) {
        _free(*(void **)(unaff_EBP + -0x564));
      }
      if ((int)(uint)bVar2 <= iVar5) goto LAB_0079e8d2;
LAB_0079e8e5:
      uVar3 = 0xf726e570;
      FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c898e0,2);
    }
    else {
      iVar5 = _memcmp((void *)(unaff_EBP + -0x360),(void *)(unaff_EBP + -0x50),0x1c);
      if (iVar5 != 0) goto LAB_0079e8e5;
LAB_0079e8d2:
      FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c89978,2);
      uVar3 = 0xc0ef093b;
    }
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_0082fa94();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_0082fa94();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0079e396();
LAB_0079e9d0:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

