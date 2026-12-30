// FUN_00975883 at 00975883

void FUN_00975883(ushort *param_1,ushort *param_2)

{
  int iVar1;
  
  if (param_2 == (ushort *)0x0) {
    *param_1 = 0;
  }
  else {
    iVar1 = FID_conflict__StringCchCopyA_12
                      (*(undefined4 *)(param_1 + 2),param_1[1],*(undefined4 *)(param_2 + 2));
    if (-1 < iVar1) {
      if (param_1[1] < *param_2) {
        *param_1 = param_1[1];
      }
      else {
        *param_1 = *param_2;
      }
    }
  }
  return;
}

