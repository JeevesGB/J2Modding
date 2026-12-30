// FUN_00636bc0 at 00636bc0

undefined4 __fastcall
FUN_00636bc0(undefined4 *param_1,undefined4 *param_2,void *param_3,undefined4 *param_4)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined2 in_FPUControlWord;
  undefined4 *puVar8;
  longlong local_2c [2];
  float local_18;
  
  iVar7 = *(int *)((int)param_3 + 0x150);
  puVar8 = *(undefined4 **)(iVar7 + 0xd8);
  *param_2 = *(undefined4 *)(iVar7 + 0x124);
  param_2[1] = *(undefined4 *)(iVar7 + 0x128);
  param_2[2] = *(undefined4 *)(iVar7 + 300);
  iVar7 = *(int *)((int)param_3 + 0x150);
  *param_1 = *(undefined4 *)(iVar7 + 0x134);
  param_1[1] = *(undefined4 *)(iVar7 + 0x138);
  param_1[2] = *(undefined4 *)(iVar7 + 0x13c);
  if (param_4 != (undefined4 *)0x0) {
    iVar7 = *(int *)((int)param_3 + 0x150);
    *param_4 = *(undefined4 *)(iVar7 + 0x144);
    param_4[1] = *(undefined4 *)(iVar7 + 0x148);
    param_4[2] = *(undefined4 *)(iVar7 + 0x14c);
  }
  if ((*(uint *)((int)param_3 + 0x158) < DAT_007a0d34) &&
     (*(uint *)((int)param_3 + 0x158) = DAT_007a0d34, 0.0 < (float)puVar8)) {
    if ((*(int *)((int)param_3 + 0x1a0) < 1) && (*(int *)((int)param_3 + 0x1a8) != 0)) {
      return 0;
    }
    if ((*(int *)((int)param_3 + 0x1cc) != 0) || (*(int *)((int)param_3 + 0x1a8) != 0)) {
      *(undefined4 *)((int)param_3 + 0x1ac) = *(undefined4 *)((int)param_3 + 0x180);
      *(undefined4 *)((int)param_3 + 0x1b0) = *(undefined4 *)((int)param_3 + 0x184);
      *(undefined4 *)((int)param_3 + 0x1b4) = *(undefined4 *)((int)param_3 + 0x188);
      param_4 = puVar8;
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
      pfVar2 = (float *)FUN_00631e60((int)param_3 + 0x138);
      if (*(float *)(*(int *)((int)param_3 + 0x148) + 0x14c) <= *pfVar2) {
        *(float *)((int)param_3 + 0x1dc) = *(float *)((int)param_3 + 0x1dc) - (float)param_4;
      }
      uVar1 = DAT_007698c0;
      fVar6 = *(float *)((int)param_3 + 0x15c);
      puVar8 = (undefined4 *)(*(float *)((int)param_3 + 0x164) / (float)(int)fVar6);
      fVar5 = 0.0;
      param_4 = puVar8;
      if (0.0 < (float)puVar8) {
        param_4 = (undefined4 *)CONCAT22((short)((uint)puVar8 >> 0x10),in_FPUControlWord);
        local_2c[0] = (longlong)ROUND(-(*(float *)((int)param_3 + 0x1dc) / (float)puVar8));
        fVar5 = (float)local_2c[0];
        if ((int)fVar6 < (int)(float)local_2c[0]) {
          fVar5 = fVar6;
        }
      }
      while( true ) {
        if (*(uint *)((int)param_3 + 0x140) < uVar1) {
          if (*(uint *)((int)param_3 + 0x144) < uVar1) {
            uVar3 = (uint)(*(uint *)((int)param_3 + 0x140) < *(uint *)((int)param_3 + 0x144));
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 1;
        }
        if (((*(float *)((int)param_3 + 0x138 + uVar3 * 4) <
              *(float *)(*(int *)((int)param_3 + 0x148) + 0x14c) * local_18) ||
            (0.0 < *(float *)((int)param_3 + 0x1dc))) ||
           (fVar6 = (float)((int)fVar5 + -1), (int)fVar5 < 1)) break;
        *(float *)((int)param_3 + 0x1dc) = *(float *)((int)param_3 + 0x1dc) + (float)puVar8;
        if (*(float *)(*(int *)((int)param_3 + 0x1d8) * 0xcc + *(int *)((int)param_3 + 0x1d4) + 0x50
                      ) < 0.0) {
          *(int *)((int)param_3 + 0x1a0) = *(int *)((int)param_3 + 0x1a0) + 1;
        }
        FUN_00636810(param_3,(float)(int)fVar6 * (float)puVar8);
        *(int *)((int)param_3 + 0x1d8) = *(int *)((int)param_3 + 0x1d8) + 1;
        fVar5 = fVar6;
        if (*(int *)((int)param_3 + 0x1d8) == *(int *)((int)param_3 + 0x15c)) {
          *(undefined4 *)((int)param_3 + 0x1d8) = 0;
        }
      }
      iVar7 = *(int *)((int)param_3 + 0x15c) + -1;
      if (iVar7 < *(int *)((int)param_3 + 0x1a0)) {
        *(int *)((int)param_3 + 0x1a0) = iVar7;
      }
      iVar7 = *(int *)((int)param_3 + 0x1d8) - *(int *)((int)param_3 + 0x1a0);
      if (iVar7 < 0) {
        iVar7 = iVar7 + *(int *)((int)param_3 + 0x15c);
      }
      iVar4 = 0;
      if (0 < *(int *)((int)param_3 + 0x1a0)) {
        do {
          FUN_00636f60((int)param_3,(float *)(iVar7 * 0xcc + *(int *)((int)param_3 + 0x1d4)),
                       (float *)&param_4,(float *)local_2c);
          iVar7 = iVar7 + 1;
          if (*(int *)((int)param_3 + 0x15c) <= iVar7) {
            iVar7 = 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)((int)param_3 + 0x1a0));
      }
    }
  }
  return 1;
}

