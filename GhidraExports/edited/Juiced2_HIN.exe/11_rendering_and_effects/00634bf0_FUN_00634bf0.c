// FUN_00634bf0 at 00634bf0

undefined4 __fastcall
FUN_00634bf0(undefined4 *param_1,undefined4 *param_2,void *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 local_2c;
  float local_18;
  
  iVar6 = *(int *)((int)param_3 + 0x150);
  puVar1 = *(undefined4 **)(iVar6 + 0xd8);
  *param_2 = *(undefined4 *)(iVar6 + 0x124);
  param_2[1] = *(undefined4 *)(iVar6 + 0x128);
  param_2[2] = *(undefined4 *)(iVar6 + 300);
  iVar6 = *(int *)((int)param_3 + 0x150);
  *param_1 = *(undefined4 *)(iVar6 + 0x134);
  param_1[1] = *(undefined4 *)(iVar6 + 0x138);
  param_1[2] = *(undefined4 *)(iVar6 + 0x13c);
  if (param_4 != (undefined4 *)0x0) {
    iVar6 = *(int *)((int)param_3 + 0x150);
    *param_4 = *(undefined4 *)(iVar6 + 0x144);
    param_4[1] = *(undefined4 *)(iVar6 + 0x148);
    param_4[2] = *(undefined4 *)(iVar6 + 0x14c);
  }
  if ((*(uint *)((int)param_3 + 0x158) < DAT_007a0d34) &&
     (*(uint *)((int)param_3 + 0x158) = DAT_007a0d34, 0.0 < (float)puVar1)) {
    if ((*(int *)((int)param_3 + 0x1a0) == 0) && (*(int *)((int)param_3 + 0x1a8) != 0)) {
      return 0;
    }
    if ((*(int *)((int)param_3 + 0x1cc) != 0) || (*(int *)((int)param_3 + 0x1a8) != 0)) {
      *(undefined4 *)((int)param_3 + 0x1ac) = *(undefined4 *)((int)param_3 + 0x180);
      *(undefined4 *)((int)param_3 + 0x1b0) = *(undefined4 *)((int)param_3 + 0x184);
      *(undefined4 *)((int)param_3 + 0x1b4) = *(undefined4 *)((int)param_3 + 0x188);
      param_4 = puVar1;
      FUN_00432078();
      *(float *)((int)param_3 + 400) =
           *(float *)((int)param_3 + 0x180) - *(float *)((int)param_3 + 0x1ac);
      *(float *)((int)param_3 + 0x194) =
           *(float *)((int)param_3 + 0x184) - *(float *)((int)param_3 + 0x1b0);
      *(float *)((int)param_3 + 0x198) =
           *(float *)((int)param_3 + 0x188) - *(float *)((int)param_3 + 0x1b4);
      local_18 = *(float *)(*(int *)((int)param_3 + 0x150) + 0xdc);
      FUN_0062ae50((float *)((int)param_3 + 0x180));
      *(undefined4 *)((int)param_3 + 0x1a4) = 0;
      pfVar4 = (float *)FUN_00631e60((int)param_3 + 0x138);
      if (*(float *)(*(int *)((int)param_3 + 0x148) + 0x14c) <= *pfVar4) {
        *(float *)((int)param_3 + 0x1dc) = *(float *)((int)param_3 + 0x1dc) - (float)param_4;
      }
      uVar2 = DAT_007698c0;
      fVar8 = *(float *)((int)param_3 + 0x15c);
      fVar3 = (float)(int)fVar8;
      if ((int)fVar8 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = *(float *)((int)param_3 + 0x164) / fVar3;
      param_4 = (undefined4 *)0x0;
      fVar7 = 0.0;
      if (0.0 < fVar3) {
        local_2c = (longlong)ROUND(-(*(float *)((int)param_3 + 0x1dc) / fVar3));
        fVar7 = (float)(int)(float)local_2c;
        if ((int)(float)local_2c < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        param_4 = (undefined4 *)(1.0 / fVar7);
        fVar7 = (float)local_2c;
        if ((uint)fVar8 < (uint)(float)local_2c) {
          local_2c._4_4_ = (undefined4)((ulonglong)local_2c >> 0x20);
          fVar7 = (float)((int)(float)local_2c - (int)fVar8);
          if ((int)(float)local_2c - (int)fVar8 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          local_2c = CONCAT44(local_2c._4_4_,fVar7 * (float)param_4);
          fVar7 = fVar8;
        }
      }
      while( true ) {
        if (*(uint *)((int)param_3 + 0x140) < uVar2) {
          if (*(uint *)((int)param_3 + 0x144) < uVar2) {
            uVar5 = (uint)(*(uint *)((int)param_3 + 0x140) < *(uint *)((int)param_3 + 0x144));
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 1;
        }
        if (((*(float *)((int)param_3 + 0x138 + uVar5 * 4) <
              *(float *)(*(int *)((int)param_3 + 0x148) + 0x14c) * local_18) ||
            (0.0 < *(float *)((int)param_3 + 0x1dc))) ||
           (fVar8 = (float)((int)fVar7 - 1), fVar7 == 0.0)) break;
        local_2c = CONCAT44(local_2c._4_4_,fVar8);
        fVar7 = (float)(int)fVar8;
        *(float *)((int)param_3 + 0x1dc) = *(float *)((int)param_3 + 0x1dc) + fVar3;
        if ((int)fVar8 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        FUN_00634880(param_3,fVar7 * fVar3);
        *(int *)((int)param_3 + 0x1d8) = *(int *)((int)param_3 + 0x1d8) + 1;
        fVar7 = fVar8;
        if (*(int *)((int)param_3 + 0x1d8) == *(int *)((int)param_3 + 0x15c)) {
          *(undefined4 *)((int)param_3 + 0x1d8) = 0;
        }
      }
      uVar2 = *(uint *)((int)param_3 + 0x15c);
      if (uVar2 < *(uint *)((int)param_3 + 0x1a0)) {
        *(uint *)((int)param_3 + 0x1a0) = uVar2;
      }
      uVar5 = 0;
      if (uVar2 != 0) {
        iVar6 = 0;
        do {
          if (0.0 <= *(float *)(*(int *)((int)param_3 + 0x1d4) + 0x50 + iVar6)) {
            FUN_00634f80((float)param_3,(float *)&param_4,(float *)&local_2c);
          }
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0x9c;
        } while (uVar5 < *(uint *)((int)param_3 + 0x15c));
      }
    }
  }
  return 1;
}

