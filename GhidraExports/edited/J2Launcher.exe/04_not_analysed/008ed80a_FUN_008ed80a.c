// FUN_008ed80a at 008ed80a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ed80a(short param_1,byte *param_2,int param_3,int param_4,ushort *param_5,
                 undefined2 *param_6,ushort *param_7,int param_8,int param_9,undefined4 param_10,
                 int param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  double dVar9;
  byte local_4054 [8175];
  undefined1 auStack_2065 [17];
  undefined1 local_2054 [8192];
  byte abStack_54 [8];
  byte local_4c [8];
  double local_44;
  byte local_3c [8];
  byte local_34 [8];
  double local_2c;
  double local_24;
  double local_1c;
  undefined1 *local_14;
  uint local_10;
  undefined8 local_c;
  
  local_c = (double)CONCAT44(0x8ed817,(undefined4)local_c);
  local_2c = 0.0;
  local_24 = 0.0;
  local_1c = 0.0;
  _memset(local_2054,0,0x2000);
  _memset(local_4054,0,0x2000);
  *param_5 = param_1 - 0xe74U & 0xfff0;
  if (param_11 == 0) {
    *param_6 = 0x10;
  }
  else {
    *param_6 = 0x40;
    *param_5 = *param_5 << 2;
  }
  param_3 = param_3 - (int)param_2;
  iVar7 = -(int)param_2;
  iVar1 = -(int)param_2;
  iVar2 = -(int)param_2;
  _param_1 = 8;
  do {
    bVar5 = *param_2;
    param_2[(int)(abStack_54 + iVar7)] = bVar5;
    param_2[(int)(local_4c + iVar7)] = ~bVar5;
    bVar5 = (byte)((ulonglong)(*param_2 + 0x37) % 0x100);
    if (param_4 == 0) {
      bVar5 = bVar5 ^ param_2[param_3];
    }
    param_2[(int)(local_3c + iVar1)] = bVar5;
    param_2[(int)(local_34 + iVar2)] = ~bVar5;
    param_2 = param_2 + 1;
    _param_1 = _param_1 + -1;
  } while (_param_1 != 0);
  *param_7 = 0;
  param_11 = 0;
  iVar7 = 0x11;
  local_14 = auStack_2065;
  do {
    param_5 = (ushort *)0x0;
    bVar5 = local_3c[param_11 % 0x10];
    local_10 = (uint)abStack_54[param_11 % 0x10];
    do {
      bVar4 = (&DAT_00c4c028)[((iVar7 + -0x11) / 0x100) % 0x20] ^ abStack_54[(int)param_5 % 0x10] ^
              bVar5;
      local_14[iVar7] = bVar4;
      bVar6 = (byte)((int)(local_3c[(int)param_5 % 0x10] + local_10) % 0x100) ^
              (&DAT_00c4c028)[(iVar7 / 0x100) % 0x20];
      dVar9 = (double)(bVar4 + 1) * _DAT_00ca91b0;
      local_44 = (dVar9 + dVar9) - _DAT_00c8f060;
      dVar9 = (double)(bVar6 + 1) * _DAT_00ca91b0;
      local_4054[(iVar7 + 0x36) % 0x1000] = bVar6;
      dVar9 = (dVar9 + dVar9) - _DAT_00c8f060;
      local_c = local_44 * local_44 + dVar9 * dVar9;
      if (local_c < _DAT_00c8f060) {
        fVar8 = (float10)FUN_008ee720(local_c);
        fVar8 = (float10)FUN_008ee674((double)((fVar8 / (float10)local_c) * (float10)_DAT_00ca9058))
        ;
        local_c = (double)(fVar8 * (float10)local_44);
        dVar9 = _fabs((double)(fVar8 * (float10)local_44));
        if (dVar9 <= _DAT_00ca91a8) {
          if (local_c < local_2c) {
            local_2c = local_c;
          }
          if (local_24 < local_c) {
            local_24 = local_c;
          }
          *(double *)(param_9 + (uint)*param_7 * 8) = local_c;
          uVar3 = FUN_007c8008();
          local_1c = (double)extraout_ST0;
          *(undefined4 *)(param_8 + (uint)*param_7 * 4) = uVar3;
          *param_7 = *param_7 + 1;
        }
      }
      param_5 = (ushort *)((int)param_5 + 1);
      iVar7 = iVar7 + 1;
    } while ((int)param_5 < 0x10);
    param_11 = param_11 + 1;
  } while (*param_7 < 0x1000);
  return;
}

