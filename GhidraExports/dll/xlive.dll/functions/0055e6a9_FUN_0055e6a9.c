// FUN_0055e6a9 at 0055e6a9

void __thiscall FUN_0055e6a9(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  HANDLE pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_260;
  uint local_25c;
  int local_258;
  DWORD local_254;
  undefined4 local_250;
  uint local_24c;
  WCHAR local_248 [260];
  undefined1 local_40 [56];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_250 = param_1;
  if (((param_2 == (uint *)0x0) || (local_258 = FUN_0055d1ce(param_2[1]), local_258 == -1)) ||
     ((char)*(uint *)(&DAT_00a62c18 + local_258 * 0xc) < '\0')) goto LAB_0055e957;
  uVar1 = *param_2;
  uVar6 = uVar1 & 1;
  local_24c = (uint)(((byte)uVar1 & 3) == 3);
  uVar5 = uVar1 & 0x1000;
  uVar4 = *(uint *)(&DAT_00a62c18 + local_258 * 0xc) & 0x20;
  if ((((uVar1 & 0x2000) != 0) && ((uVar6 != 0 || (uVar5 == 0)))) ||
     ((uVar4 != 0 && (local_24c != 0)))) goto LAB_0055e957;
  if (uVar6 == 0) {
    param_2[8] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  param_2[9] = 0xffffffff;
  *(undefined2 *)(param_2 + 10) = 0;
  iVar2 = FUN_0055da0f(local_258,param_2[2],param_2[4],param_2[5],local_40);
  if (iVar2 == 0) goto LAB_0055e957;
  local_260 = 0;
  local_25c = 0;
  local_24c = 0;
  local_254 = FUN_0055ddd9(local_40,iVar2,local_258,local_248,&local_260,&local_24c);
  if (uVar6 == 0) {
    if (local_254 != 0) goto LAB_0055e957;
LAB_0055e883:
    if (uVar5 == 0) {
      pvVar3 = CreateFileW(local_248,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
      param_2[9] = (uint)pvVar3;
      if (pvVar3 == (HANDLE)0xffffffff) {
        local_254 = GetLastError();
      }
    }
    if (local_254 == 0) {
      if (((uVar1 & 0x2000) == 0) && (iVar2 = FUN_0055d9a4(param_2), iVar2 == 0)) {
        if (uVar5 == 0) {
          Ordinal_5251(param_2[9]);
          param_2[9] = 0xffffffff;
        }
        goto LAB_0055e957;
      }
      if (uVar6 == 0) {
        param_2[8] = local_24c;
        param_2[6] = local_260;
        param_2[7] = local_25c;
      }
      FID_conflict__StringCchCopyW_12(param_2 + 10,0x104,local_248);
    }
  }
  else {
    if (local_254 == 0) {
      if (((local_260 == param_2[6]) && (local_25c == param_2[7])) &&
         ((local_24c == param_2[8] && (uVar4 == 0)))) goto LAB_0055e957;
      FUN_0055d503(local_248,local_258,0);
      local_24c = 0;
    }
    else if (local_254 == 2) {
      local_254 = 0;
    }
    FUN_0055e4a5(local_40,iVar2,param_2[6],param_2[7],local_248);
    if (local_254 == 0) goto LAB_0055e883;
  }
  FUN_0055d280();
  FUN_0044fc25();
  FUN_0044fc25();
LAB_0055e957:
  FUN_0045228a();
  return;
}

