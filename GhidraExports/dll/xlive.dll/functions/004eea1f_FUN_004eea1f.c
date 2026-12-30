// FUN_004eea1f at 004eea1f

undefined4 * FUN_004eea1f(undefined4 param_1,LPCWSTR param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004edf2e(param_1,&local_8);
  if ((int)puVar1 < 0) {
    return puVar1;
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_1 = 4;
  iVar2 = FUN_008c97dc(2,local_8,0x8004,param_3,&param_1);
  if (iVar2 == 0) {
    if (param_2 == (LPCWSTR)0x0) {
      local_10 = param_1;
      local_c = param_3;
      puVar4 = (undefined4 *)FUN_008ca42b(0x8004,1,&local_10,&param_3,0,0,0,0);
      puVar1 = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        puVar1 = param_3;
      }
      if (puVar4 == (undefined4 *)0x0 && param_3 == (undefined4 *)0x0 || (int)puVar1 < 0)
      goto LAB_004eeb06;
    }
    else {
      SetLastError(0);
      pvVar3 = CreateFileW(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar3 != (HANDLE)0xffffffff) {
        puVar1 = (undefined4 *)FUN_004ee7aa(param_3,param_1,pvVar3);
        Ordinal_5251(pvVar3);
        goto LAB_004eeb06;
      }
      puVar1 = (undefined4 *)GetLastError();
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x507;
      }
      else if ((int)puVar1 < 1) goto LAB_004eeb06;
    }
    puVar1 = (undefined4 *)((uint)puVar1 & 0xffff | 0x80070000);
  }
  else {
    puVar1 = (undefined4 *)0x80004005;
  }
LAB_004eeb06:
  Ordinal_5251(local_8);
  return puVar1;
}

