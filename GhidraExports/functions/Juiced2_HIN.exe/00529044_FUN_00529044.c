// FUN_00529044 at 00529044

void FUN_00529044(int param_1)

{
  char cVar1;
  int *this;
  char *_Str1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar5;
  uint extraout_ECX_03;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  char local_1c [16];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_34;
  iVar2 = FUN_0056a1a0("laps",0);
  FUN_00570730(extraout_ECX,local_1c,"%d_Menu");
  iVar3 = FUN_0056a1a0(local_1c,0);
  local_30 = iVar3;
  FUN_00554130(iVar3);
  FUN_00564870(iVar2,-1);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar7 = 1;
  if (iVar2 == 1) {
    FUN_00554510(iVar3,0,(char *)0x0);
    FUN_00554510(iVar3,0x40000000,(char *)0x0);
    FUN_00554510(iVar3,0x41200000,(char *)0x0);
    FUN_00554510(iVar3,0x41300000,(char *)0x0);
    FUN_00554510(iVar3,DAT_00773474,(char *)0x0);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  else {
    uVar5 = 2;
    if (iVar2 == 2) {
      this = *(int **)(DAT_007a08e8 + 0x39c);
      local_34 = 0;
      if (0 < (int)(this[1] - *this & 0xfffffffcU)) {
        do {
          iVar2 = FUN_0042439f(this,local_34,*(int *)(param_1 + 0x10));
          if (iVar2 != 0) {
            iVar3 = local_34 * 4;
            iVar2 = __stricmp(*(char **)(*(int *)(iVar3 + *this) + 4),"Flat World");
            if (iVar2 != 0) {
              FUN_0040c3c2(&local_2c);
              _Str1 = *(char **)(*(int *)(*this + iVar3) + 4);
              FUN_00423f67();
              FUN_0040c480(&local_2c);
              iVar2 = __stricmp(_Str1,"Flat World");
              if (iVar2 != 0) {
                FUN_005545b0((void *)0x0,local_30,&local_2c,(float)local_34);
              }
              if (local_2c != 0) {
                FUN_0056e3b0(local_2c);
              }
            }
          }
          local_34 = local_34 + 1;
        } while (local_34 < this[1] - *this >> 2);
      }
      cVar1 = *(char *)(param_1 + 0x18);
LAB_00529247:
      iVar2 = (int)cVar1;
    }
    else if (iVar2 == 3) {
      iVar2 = *(int *)(DAT_007a08e8 + 0x39c);
      iVar3 = 0;
      if (0 < (int)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) & 0xfffffffcU)) {
        do {
          iVar7 = *(int *)(*(int *)(iVar2 + 0x10) + iVar3 * 4);
          if ((*(int *)(iVar7 + 0x20) == (int)*(char *)(param_1 + 0x18)) &&
             (*(int *)(iVar7 + 0x1c) == *(int *)(param_1 + 0x10))) {
            FUN_00554560(local_30,(float)iVar3,(char *)0x0);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2);
      }
      cVar1 = *(char *)(param_1 + 0x19);
LAB_00529490:
      iVar2 = (int)cVar1;
    }
    else {
      if (iVar2 == 4) {
        if (*(int *)(param_1 + 0x14) == 0xc) {
          FUN_0040c3c2(&local_2c);
          iVar2 = 0x1e;
          uVar4 = extraout_ECX_00;
          do {
            FUN_00570730(uVar4,local_1c,"%d ");
            local_28 = local_2c;
            FUN_0040c4c2(&local_2c);
            FUN_0040c515(&local_2c);
            FUN_005545b0((void *)0x0,iVar3,&local_2c,(float)iVar2);
            iVar2 = iVar2 + 0x1e;
            uVar4 = extraout_ECX_01;
          } while (iVar2 < 0x12d);
          if (local_2c != 0) {
            FUN_0056e3b0(local_2c);
          }
        }
        else {
          do {
            FUN_00570730(uVar5,local_1c,"%d");
            FUN_00554560(iVar3,(float)iVar7,(char *)0x0);
            iVar7 = iVar7 + 1;
            uVar5 = extraout_ECX_02;
          } while (iVar7 < 0x1a);
        }
        cVar1 = *(char *)(param_1 + 0x1a);
        goto LAB_00529247;
      }
      if (iVar2 != 5) {
        if (iVar2 != 6) goto LAB_005294a3;
        uVar6 = 8;
        if (*(int *)(param_1 + 0x14) == 10) {
          uVar6 = uVar5;
        }
        uVar8 = uVar5;
        if (1 < uVar6) {
          do {
            FUN_00570730(uVar5,local_1c,"%d");
            FUN_00554560(local_30,(float)(int)uVar8,(char *)0x0);
            uVar8 = uVar8 + 1;
            uVar5 = extraout_ECX_03;
          } while ((int)uVar8 <= (int)uVar6);
        }
        cVar1 = *(char *)(param_1 + 0x20);
        goto LAB_00529490;
      }
      if (DAT_007a09f8 == 0) {
        if ((*(int *)(param_1 + 0x10) == 1) || (*(int *)(param_1 + 0x14) == 2)) {
          uVar4 = 0;
          goto LAB_00529432;
        }
        if (DAT_007a0a00 == 0) {
          local_34 = 1;
          iVar2 = 0x73c;
          do {
            FUN_00554510(local_30,(float)local_34,(char *)0x0);
            local_34 = local_34 + 1;
            iVar2 = iVar2 + 4;
          } while (iVar2 < 0x748);
        }
        else {
          local_34 = 0;
          iVar2 = 0x738;
          do {
            FUN_00554510(local_30,(float)local_34,(char *)0x0);
            local_34 = local_34 + 1;
            iVar2 = iVar2 + 4;
          } while (iVar2 < 0x748);
        }
      }
      else {
        uVar4 = 0x40000000;
LAB_00529432:
        FUN_00554510(local_30,uVar4,(char *)0x0);
      }
      iVar2 = *(int *)(param_1 + 0x1c);
    }
  }
  FUN_00555720((float)iVar2);
LAB_005294a3:
  __security_check_cookie(local_c ^ (uint)&local_34);
  return;
}

