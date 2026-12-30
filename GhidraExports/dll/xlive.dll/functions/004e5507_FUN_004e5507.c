// FUN_004e5507 at 004e5507

int FUN_004e5507(size_t param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *unaff_ESI;
  
  iVar1 = FUN_004e4ad2(param_1);
  if (iVar1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FID_conflict__StringCchCopyW_12(*(undefined4 *)(unaff_ESI + 0xc),param_2,param_1);
    if (-1 < iVar1) {
      iVar1 = StringCchLengthW(*(STRSAFE_PCNZWCH *)(unaff_ESI + 0xc),0x7fffffff,&param_1);
      if (-1 < iVar1) {
        *unaff_ESI = 4;
        *(size_t *)(unaff_ESI + 8) = param_1 * 2 + 2;
      }
    }
  }
  return iVar1;
}

