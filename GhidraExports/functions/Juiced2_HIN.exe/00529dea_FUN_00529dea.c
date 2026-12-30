// FUN_00529dea at 00529dea

void __fastcall FUN_00529dea(int param_1)

{
  int *this;
  int *piVar1;
  char *_Str1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_34;
  int local_30;
  uint local_2c [4];
  char local_1c [16];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_34;
  FUN_00570730(param_1,local_1c,"%d_Menu");
  iVar3 = FUN_0056a1a0(local_1c,0);
  local_30 = iVar3;
  FUN_00554130(iVar3);
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 1) {
    FUN_00554510(iVar3,0,(char *)0x0);
    uVar2 = 0x3f800000;
  }
  else {
    if (iVar4 == 2) {
      FUN_00554510(iVar3,0xbf800000,(char *)0x0);
      this = *(int **)(DAT_007a08e8 + 0x39c);
      local_34 = 0;
      if (0 < (int)(this[1] - *this & 0xfffffffcU)) {
        do {
          piVar1 = *(int **)(DAT_007a08e8 + 0x39c);
          FUN_0040c3c2(local_2c);
          if ((*(int *)(param_1 + 0x10) == -1) ||
             (iVar4 = FUN_0042439f(this,local_34,*(int *)(param_1 + 0x10)), iVar4 != 0)) {
            _Str1 = *(char **)(*(int *)(*piVar1 + local_34 * 4) + 4);
            FUN_00423f67();
            FUN_0040c480(local_2c);
            iVar4 = __stricmp(_Str1,"Flat World");
            if (iVar4 != 0) {
              FUN_005545b0((void *)0x0,local_30,local_2c,(float)local_34);
            }
          }
          if (local_2c[0] != 0) {
            FUN_0056e3b0(local_2c[0]);
          }
          local_34 = local_34 + 1;
        } while (local_34 < this[1] - *this >> 2);
      }
      goto LAB_00529fdc;
    }
    if (iVar4 != 3) goto LAB_00529fdc;
    if (*(int *)(param_1 + 0x10) == 1) {
      uVar2 = 0;
    }
    else {
      if (DAT_007a09f8 == 0) {
        FUN_00554510(iVar3,0xbf800000,(char *)0x0);
        local_34 = 1;
        iVar4 = 0x73c;
        do {
          FUN_00554510(iVar3,(float)local_34,(char *)0x0);
          local_34 = local_34 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar4 < 0x748);
        goto LAB_00529fdc;
      }
      uVar2 = 0x40000000;
    }
  }
  FUN_00554510(iVar3,uVar2,(char *)0x0);
LAB_00529fdc:
  __security_check_cookie(local_c ^ (uint)&local_34);
  return;
}

