// FUN_00778049 at 00778049

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00778049(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_ESI;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x778054;
  iVar1 = _sscanf(param_1,s__d__d__d__d_00c85a88,&local_8,&local_c,&local_10,&local_14);
  if (iVar1 != 4) {
    return 0;
  }
  if (((((local_8 < 0) || (0xff < local_8)) || (local_c < 0)) ||
      ((0xff < local_c || (local_10 < 0)))) ||
     ((0xff < local_10 || ((local_14 < 0 || (0xff < local_14)))))) {
    uVar2 = 0;
  }
  else {
    *unaff_ESI = (undefined1)local_8;
    unaff_ESI[1] = (char)local_c;
    unaff_ESI[2] = (char)local_10;
    unaff_ESI[3] = (char)local_14;
    uVar2 = 1;
  }
  return uVar2;
}

