// FUN_007c0304 at 007c0304

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007c0304(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  char *_Str1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  size_t local_c;
  int local_8;
  
  cVar2 = *param_1;
  uVar6 = 0;
  local_24 = 0;
  local_28 = 1;
  do {
    if (cVar2 == '\0') {
      return local_28;
    }
    if (cVar2 == '-') {
      local_8 = 3;
LAB_007c0362:
      param_1 = param_1 + 1;
LAB_007c038e:
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      local_1c = 0;
      local_30 = uVar6;
      do {
        uVar6 = local_30;
        _Str1 = param_1;
        cVar2 = *param_1;
        local_c = 0;
        while ((((('@' < cVar2 && (cVar2 < '[')) || (('/' < cVar2 && (cVar2 < ':')))) ||
                (('`' < cVar2 && (cVar2 < '{')))) || (cVar2 == '-'))) {
          param_1 = param_1 + 1;
          local_c = local_c + 1;
          cVar2 = *param_1;
        }
        if (local_c == 0) {
          FUN_00762a94(0x14,0xe6,0x118,s___ssl_ssl_ciph_c_00c8b498,0x326);
          param_1 = param_1 + 1;
          bVar1 = false;
          local_28 = 0;
          break;
        }
        if (local_8 == 5) goto LAB_007c04eb;
        if (cVar2 == '+') {
          param_1 = param_1 + 1;
        }
        iVar5 = 0;
        uVar6 = 0;
        bVar1 = false;
        local_24 = 0;
        local_30 = 0;
        piVar4 = param_5;
        while( true ) {
          if (*piVar4 == 0) goto LAB_007c04e1;
          iVar3 = _strncmp(_Str1,*(char **)(*piVar4 + 4),local_c);
          if ((iVar3 == 0) && (*(char *)(local_c + *(int *)(*piVar4 + 4)) == '\0')) break;
          iVar5 = iVar5 + 1;
          piVar4 = param_5 + iVar5;
        }
        piVar4 = (int *)param_5[iVar5];
        bVar1 = true;
        local_1c = ~local_18 & piVar4[3] | ~piVar4[8] & local_1c | piVar4[3] & local_1c;
        local_18 = local_18 | piVar4[8];
        local_14 = ~local_10 & piVar4[4] | ~piVar4[9] & local_14 | piVar4[4] & local_14;
        local_10 = local_10 | piVar4[9];
        if (*piVar4 != 0) {
          local_24 = *(undefined4 *)(param_5[iVar5] + 8);
          uVar6 = *(uint *)(param_5[iVar5] + 0xc) & 0x3000000;
          break;
        }
        uVar6 = 0;
      } while (cVar2 == '+');
LAB_007c04e1:
      if (local_8 == 5) {
LAB_007c04eb:
        iVar5 = 0;
        if ((local_c == 8) && (iVar3 = _strncmp(_Str1,s_STRENGTH_00c8b4ac,8), iVar3 == 0)) {
          iVar5 = FUN_007c022c(param_2,param_3,param_4);
        }
        else {
          FUN_00762a94(0x14,0xe6,0x118,s___ssl_ssl_ciph_c_00c8b498,0x37c);
        }
        if (iVar5 == 0) {
          local_28 = 0;
        }
        cVar2 = *param_1;
        if (cVar2 == '\0') {
          return local_28;
        }
        do {
          if (((cVar2 != ':') && (cVar2 != ' ')) && ((cVar2 != ';' && (cVar2 != ',')))) break;
          param_1 = param_1 + 1;
          cVar2 = *param_1;
        } while (cVar2 != '\0');
      }
      else if (bVar1) {
        FUN_007c00bf(local_24,uVar6,local_1c,local_18,local_14,local_10,local_8,0xffffffff,param_3,
                     param_4);
      }
      else {
        cVar2 = *param_1;
        if (cVar2 == '\0') {
          return local_28;
        }
        do {
          if ((((cVar2 != ':') && (cVar2 != ' ')) && (cVar2 != ';')) && (cVar2 != ',')) break;
          param_1 = param_1 + 1;
          cVar2 = *param_1;
        } while (cVar2 != '\0');
      }
      if (*param_1 == '\0') {
        return local_28;
      }
    }
    else {
      if (cVar2 == '+') {
        local_8 = 4;
        goto LAB_007c0362;
      }
      if (cVar2 == '!') {
        local_8 = 2;
        goto LAB_007c0362;
      }
      if (cVar2 == '@') {
        local_8 = 5;
        goto LAB_007c0362;
      }
      local_8 = 1;
      if ((((cVar2 != ':') && (cVar2 != ' ')) && (cVar2 != ';')) && (cVar2 != ','))
      goto LAB_007c038e;
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}

