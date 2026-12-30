// FUN_007815b3 at 007815b3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007815b3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *_Dest;
  size_t _Count;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x7815be;
  local_c = FUN_00765f7b();
  if (local_c == 0) {
    FUN_00762a94(0x22,0x8b,0x41,s___crypto_x509v3_v3_info_c_00c86884,0x90);
    return 0;
  }
  local_8 = 0;
  iVar1 = FUN_00765e7c(param_3);
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00765e8b(param_3,local_8);
      piVar2 = (int *)FUN_0078147f();
      local_10 = piVar2;
      if ((piVar2 == (int *)0x0) || (iVar3 = FUN_00765e2c(local_c,piVar2), iVar3 == 0)) {
        uVar5 = 0x97;
LAB_00781726:
        uVar4 = 0x41;
LAB_0078172d:
        FUN_00762a94(0x22,0x8b,uVar4,s___crypto_x509v3_v3_info_c_00c86884,uVar5);
LAB_0078173c:
        FUN_0076602c(local_c,&LAB_0078148b);
        return 0;
      }
      iVar3 = FUN_005da430(*(undefined4 *)(iVar1 + 4),0x3b);
      if (iVar3 == 0) {
        uVar5 = 0x9c;
        uVar4 = 0x8f;
        goto LAB_0078172d;
      }
      _Count = iVar3 - *(int *)(iVar1 + 4);
      local_18 = iVar3 + 1;
      local_14 = *(undefined4 *)(iVar1 + 8);
      iVar3 = FUN_007826e2(piVar2[1],param_1,param_2,local_1c,0);
      if (iVar3 == 0) goto LAB_0078173c;
      _Dest = (char *)FUN_007635ad(_Count + 1,s___crypto_x509v3_v3_info_c_00c86884,0xa4);
      if (_Dest == (char *)0x0) {
        uVar5 = 0xa5;
        goto LAB_00781726;
      }
      _strncpy(_Dest,*(char **)(iVar1 + 4),_Count);
      _Dest[_Count] = '\0';
      iVar1 = FUN_0076c5a6(_Dest,0);
      *local_10 = iVar1;
      if (iVar1 == 0) {
        FUN_00762a94(0x22,0x8b,0x77,s___crypto_x509v3_v3_info_c_00c86884,0xac);
        FUN_007627f2(2,s_value__00c85ab0,_Dest);
        FUN_0076374b(_Dest);
        goto LAB_0078173c;
      }
      FUN_0076374b(_Dest);
      local_8 = local_8 + 1;
      iVar1 = FUN_00765e7c(param_3);
    } while (local_8 < iVar1);
  }
  return local_c;
}

