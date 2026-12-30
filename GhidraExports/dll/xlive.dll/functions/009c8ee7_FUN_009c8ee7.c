// FUN_009c8ee7 at 009c8ee7

uint FUN_009c8ee7(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  uVar1 = Ordinal_5023(0,&local_14);
  if (uVar1 == 0x80070490) {
    uVar2 = FUN_0086b92a(1,0x25);
    uVar1 = FID_conflict__StringCchCopyW_12(param_1,param_2,uVar2);
    return uVar1;
  }
  if (uVar1 != 0x8007007a) {
    return uVar1;
  }
  local_10 = (char *)0x0;
  uVar1 = FUN_00543057(0x4000000,local_14,&local_10);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = Ordinal_5023(local_10,&local_14);
  if ((int)uVar1 < 0) goto LAB_009c907b;
  local_18 = 0;
  uVar1 = GetAdaptersAddresses(2,0,0,0,&local_18);
  if (uVar1 != 0x6f) {
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    goto LAB_009c907b;
  }
  local_c = 0;
  uVar1 = FUN_00543057(0x4000000,local_18,&local_c);
  if ((int)uVar1 < 0) goto LAB_009c907b;
  uVar1 = GetAdaptersAddresses(2,0,0,local_c,&local_18);
  if (uVar1 == 0) {
    local_8 = 0;
    uVar1 = FUN_009c8d11(&local_8);
    if (-1 < (int)uVar1) {
      iVar5 = local_c;
      if (local_c == 0) {
LAB_009c900d:
        if (local_8 == 0) {
          uVar2 = FUN_0086b92a(1,0x25);
LAB_009c9046:
          FID_conflict__StringCchCopyW_12(param_1,param_2,uVar2);
          goto LAB_009c9061;
        }
        uVar4 = FUN_0086b92a(1,local_8);
        uVar2 = FUN_0086b92a(1,0x25);
      }
      else {
        do {
          iVar3 = _stricmp(local_10,*(char **)(iVar5 + 0xc));
          if (iVar3 == 0) break;
          iVar5 = *(int *)(iVar5 + 8);
        } while (iVar5 != 0);
        if (iVar5 == 0) goto LAB_009c900d;
        if (local_8 == 0) {
          uVar2 = *(undefined4 *)(iVar5 + 0x28);
          goto LAB_009c9046;
        }
        uVar4 = FUN_0086b92a(1,local_8);
        uVar2 = *(undefined4 *)(iVar5 + 0x28);
      }
      FUN_004d9674(param_1,param_2,L"%s %s",uVar2,uVar4);
    }
  }
  else if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
LAB_009c9061:
  FUN_005430c2(local_c);
LAB_009c907b:
  FUN_005430c2(local_10);
  return uVar1;
}

