// FUN_00986492 at 00986492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00986492(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  char *_Str;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  char local_834 [2048];
  undefined4 local_34;
  size_t local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  char *local_20;
  int local_1c;
  char *local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_6;
  char local_5;
  
  iVar11 = 0x2000;
  while( true ) {
    _Str = (char *)(*DAT_00cc7546)(0,iVar11,0x1000,4);
    if (_Str == (char *)0x0) {
      return 0;
    }
    local_18 = _Str;
    iVar5 = (*DAT_00cc75de)(0,_Str,iVar11 + -2);
    if (iVar5 != 0) break;
    (*DAT_00cc7532)(_Str,0,0x8000);
    iVar11 = iVar11 * 2;
  }
  cVar1 = *_Str;
  do {
    if (cVar1 == '\0') {
      uVar12 = 0;
LAB_00986721:
      (*DAT_00cc7532)(local_18,0,0x8000);
      return uVar12;
    }
    local_30 = _strlen(_Str);
    cVar1 = _Str[0xb];
    local_6 = cVar1;
    if (10 < local_30) {
      _Str[0xb] = '\0';
      (*DAT_00cc788e)(_Str,local_30);
      pcVar6 = (char *)FUN_0046f664(&DAT_00cb174c);
      iVar11 = _strcmp(_Str,pcVar6);
      _Str[0xb] = cVar1;
      if (iVar11 == 0) {
        iVar11 = FUN_009863f9(_Str);
        if (iVar11 != -1) {
          uVar12 = 1;
          goto LAB_00986721;
        }
      }
      else if ((((*_Str == 'r') && (_Str[1] == 'o')) && (_Str[2] == 'o')) &&
              ((_Str[3] == 't' && (_Str[4] == '#')))) {
        pcVar6 = _Str + 5;
        sVar7 = _strlen(pcVar6);
        uVar8 = 0;
        if (sVar7 != 0) {
          do {
            if (pcVar6[uVar8] == '#') {
              if (uVar8 != 0) {
                pcVar10 = pcVar6 + uVar8;
                local_5 = *pcVar10;
                *pcVar10 = '\0';
                local_20 = pcVar10;
                pcVar6 = (char *)FUN_0046f664(&DAT_00cb1708,pcVar6);
                _sprintf(local_834,pcVar6);
                *pcVar10 = local_5;
                iVar11 = (*DAT_00cc778a)(0x80000002,local_834,&local_10);
                if (iVar11 == 0) {
                  local_14 = 0;
                  local_28 = 4;
                  local_1c = 4;
                  uVar12 = FUN_0046f664(&DAT_00cb16f8,0,&local_1c,&local_14,&local_28);
                  iVar11 = (*DAT_00cc7742)(local_10,uVar12);
                  if (((iVar11 == 0) && (local_28 == 4)) && (local_1c == 4)) {
                    uVar8 = local_14 ^ 0xfa8c459d;
                    local_2c = local_14 ^ 0x7643;
                    uVar9 = local_14 ^ 0x9764def1;
                    local_c._0_1_ = (undefined1)uVar9;
                    local_c._1_1_ = (undefined1)(uVar9 >> 8);
                    uVar2 = CONCAT11((undefined1)local_c,local_c._1_1_);
                    local_24._0_1_ = (undefined1)uVar8;
                    local_24._1_1_ = (undefined1)(uVar8 >> 8);
                    uVar3 = CONCAT11((undefined1)local_24,local_24._1_1_);
                    local_24 = uVar8;
                    local_c = uVar9 & 0xffff;
                    pcVar6 = (char *)FUN_0046f664(&DAT_00cb16a0,local_14 ^ 0xa7884de2,
                                                  (local_14 ^ 0xb549) & 0xffff,local_2c & 0xffff,
                                                  uVar3,CONCAT11((char)(uVar8 >> 0x10),
                                                                 (char)(uVar8 >> 0x18)),uVar2,
                                                  CONCAT11((char)(uVar9 >> 0x10),
                                                           (char)(uVar9 >> 0x18)));
                    _sprintf(local_834,pcVar6);
                    iVar11 = (*DAT_00cc778a)(0x80000002,local_834,&local_34);
                    pcVar4 = DAT_00cc773e;
                    pcVar10 = local_20;
                    if (iVar11 == 0) {
                      (*DAT_00cc773e)(local_34);
                      _Str[0xb] = local_6;
                      iVar11 = FUN_009863f9(_Str);
                      pcVar10 = local_20;
                      if (iVar11 != -1) {
                        (*DAT_00cc7532)(local_18,0,0x8000);
                        _DAT_00ad28d8 = 1;
                        (*pcVar4)(local_10);
                        return 1;
                      }
                    }
                  }
                }
                *pcVar10 = local_5;
                (*DAT_00cc773e)(local_10);
              }
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < sVar7);
        }
      }
    }
    _Str = _Str + local_30 + 1;
    cVar1 = *_Str;
  } while( true );
}

