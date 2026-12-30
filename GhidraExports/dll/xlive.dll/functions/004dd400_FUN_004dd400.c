// FUN_004dd400 at 004dd400

undefined4 __thiscall FUN_004dd400(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  wchar_t *_Dst;
  undefined4 *puVar5;
  wchar_t *_Src;
  uint local_c;
  int local_8;
  
  if (param_2 != (uint *)0x0) {
    return 0x80004005;
  }
  param_2 = (uint *)*param_1;
  if (param_2 == (uint *)0x0) {
    iVar2 = FUN_00548659(0xfffe07d1,0,0,0,9,&DAT_00a5c254,param_1 + 1,0,0);
    if (iVar2 == 0x7a) {
      uVar3 = FUN_00543191(param_1[1]);
      *param_1 = uVar3;
    }
    param_2 = (uint *)*param_1;
    if (param_2 == (uint *)0x0) {
      return 0x80004005;
    }
  }
  iVar2 = FUN_00548659(0xfffe07d1,0,0,0,9,&DAT_00a5c254,param_1 + 1,param_2,0);
  if (iVar2 != 0) {
    return 0x80004005;
  }
  local_c = 0;
  if (*param_2 == 0) {
    return 0;
  }
  local_8 = 0;
  do {
    piVar4 = (int *)(param_2[1] + local_8);
    uVar1 = piVar4[4];
    if (uVar1 < 0x10040050) {
      if (uVar1 == 0x1004004f) {
        if (*piVar4 == 0) {
          param_1[0x6f] = 0x1194;
        }
        else {
          param_1[0x6f] = piVar4[8];
        }
      }
      else if (uVar1 == 0x1004000c) {
        if (*piVar4 == 0) {
          param_1[2] = 0;
        }
        else {
          param_1[2] = piVar4[8];
        }
      }
      else if (uVar1 == 0x10040047) {
        if (*piVar4 == 0) {
          param_1[3] = 1;
        }
        else {
          param_1[3] = piVar4[8];
        }
      }
      else if (uVar1 == 0x10040048) {
        if (*piVar4 == 0) {
          param_1[4] = 1;
        }
        else {
          param_1[4] = piVar4[8];
        }
      }
      else if (uVar1 == 0x1004004e) {
        if (*piVar4 == 0) {
          param_1[0x6e] = 0x147b;
        }
        else {
          param_1[0x6e] = piVar4[8];
        }
      }
    }
    else {
      if (uVar1 == 0x40c80049) {
        if (*piVar4 == 0) {
          _Dst = (wchar_t *)(param_1 + 0x3b);
LAB_004dd5ce:
          _Src = L"";
        }
        else {
          _Src = (wchar_t *)piVar4[9];
          _Dst = (wchar_t *)(param_1 + 0x3b);
        }
      }
      else {
        if (uVar1 != 0x40c8004b) {
          if (uVar1 == 0x5004004c) {
            if (*piVar4 == 0) {
              iVar2 = 0x42c80000;
            }
            else {
              iVar2 = piVar4[8];
            }
            param_1[0x6d] = iVar2;
          }
          else if (uVar1 == 0x6010004a) {
            if (*piVar4 == 0) {
              puVar5 = &DAT_00a6d3b8;
            }
            else {
              puVar5 = (undefined4 *)piVar4[9];
            }
            param_1[5] = *puVar5;
            param_1[6] = puVar5[1];
            param_1[7] = puVar5[2];
            param_1[8] = puVar5[3];
          }
          goto LAB_004dd5de;
        }
        if (*piVar4 == 0) {
          _Dst = (wchar_t *)(param_1 + 9);
          goto LAB_004dd5ce;
        }
        _Src = (wchar_t *)piVar4[9];
        _Dst = (wchar_t *)(param_1 + 9);
      }
      wcsncpy_s(_Dst,100,_Src,0xffffffff);
    }
LAB_004dd5de:
    local_c = local_c + 1;
    local_8 = local_8 + 0x28;
    if (*param_2 <= local_c) {
      return 0;
    }
  } while( true );
}

