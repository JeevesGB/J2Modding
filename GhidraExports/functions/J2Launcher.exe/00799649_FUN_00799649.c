// FUN_00799649 at 00799649

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00799649(void)

{
  int *piVar1;
  char *_Str;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  if (*(int *)(extraout_ECX + 4) == 0) {
    FUN_0061e606();
    *(undefined4 *)(unaff_EBP + -4) = 0;
    _Str = (char *)FUN_007995ac(unaff_EBP + -0x818);
    if (_Str != (char *)0x0) {
LAB_00799721:
      sVar3 = _strlen(_Str);
      pvVar4 = operator_new(sVar3 + 1);
      *(void **)(extraout_ECX + 8) = pvVar4;
      FUN_005d8620(pvVar4,_Str);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(undefined4 *)(extraout_ECX + 4) = 1;
      FUN_0061e618();
      goto LAB_00799751;
    }
    uVar2 = FUN_00489380(unaff_EBP + -0x1c1c,s_70017FD4FC85A313DBFFE108ED826C48_00c89408);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_004e1a9a(uVar2);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    if (*(int *)(unaff_EBP + -0x81c) != 0) {
      _free(*(void **)(unaff_EBP + -0x81c));
    }
    _Str = (char *)FUN_0061e48e();
    if (_Str != (char *)0x0) goto LAB_00799721;
    uVar2 = FUN_00489380(unaff_EBP + -0x1c1c,s_70017FD4FC85A313DBFFE108ED826C48_00c89380);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_004e1a9a(uVar2);
    if (*(int *)(unaff_EBP + -0x81c) != 0) {
      _free(*(void **)(unaff_EBP + -0x81c));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(extraout_ECX + 8) = 0;
    FUN_0061e618();
  }
  else {
LAB_00799751:
    piVar1 = *(int **)(unaff_EBP + 8);
    if (piVar1 != (int *)0x0) {
      iVar5 = thunk_FUN_004e26c3(*(undefined4 *)(extraout_ECX + 8));
      *piVar1 = iVar5;
      if (iVar5 != 0) {
        uVar2 = 1;
        goto LAB_007997a9;
      }
      uVar2 = (*DAT_00cc7492)();
      uVar2 = FUN_00489380(unaff_EBP + -0x1c1c,s_70017FD4FC85A313DBFFE108ED826C48_00c892c0,uVar2);
      *(undefined4 *)(unaff_EBP + -4) = 3;
      FUN_004e1a9a(uVar2);
      if (*(int *)(unaff_EBP + -0x81c) != 0) {
        _free(*(void **)(unaff_EBP + -0x81c));
      }
    }
  }
  uVar2 = 0;
LAB_007997a9:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

