// FUN_0092703f at 0092703f

void __thiscall FUN_0092703f(undefined4 *param_1,int param_2,float param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float fStack_214;
  float local_210;
  int local_208 [64];
  int local_108 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  iVar3 = FUN_00936e15(8);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00926534(*(undefined4 *)(param_2 + 4));
  }
  param_1[9] = piVar4;
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    *piVar4 = 0;
    if (iVar3 == 0) {
      cVar1 = FUN_00926554();
      if (cVar1 != '\0') {
        FUN_00926594(local_108);
        iVar3 = 0;
        do {
          if (*(char *)((int)local_108 + iVar3) != '\0') goto LAB_0092721d;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x100);
      }
      if (*(int *)(param_2 + 8) == 0) goto LAB_009271a2;
      iVar3 = FUN_00936e15(8);
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00926534(*(undefined4 *)(param_2 + 8));
      }
      param_1[10] = piVar4;
      if (piVar4 == (int *)0x0) goto LAB_0092721d;
      iVar3 = *piVar4;
      *piVar4 = 0;
      if (iVar3 == 0) {
        cVar1 = FUN_00926554();
        cVar2 = FUN_00926554();
        if (cVar1 != cVar2) goto LAB_0092718d;
        cVar1 = FUN_00926554();
        if (cVar1 != '\0') {
          FUN_0092657a(local_208);
          iVar3 = *(int *)param_1[9];
          *(int *)param_1[9] = 0;
          if (iVar3 == 0) {
            FUN_00926594(local_108);
            iVar3 = *(int *)param_1[10];
            *(int *)param_1[10] = 0;
            if (iVar3 == 0) {
              iVar3 = 0x40;
              bVar7 = true;
              piVar4 = local_208;
              piVar6 = local_108;
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar7 = *piVar4 == *piVar6;
                piVar4 = piVar4 + 1;
                piVar6 = piVar6 + 1;
              } while (bVar7);
              if (bVar7) goto LAB_009271a2;
            }
          }
          goto LAB_0092718d;
        }
      }
      else {
LAB_0092718d:
        if (param_1[10] != 0) {
          FUN_009269cb(1);
        }
        param_1[10] = 0;
      }
LAB_009271a2:
      iVar3 = FUN_00936e15(8);
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_009265ae(param_1[9],param_3 * 8.0,param_4,0);
      }
      param_1[0xb] = piVar4;
      if ((piVar4 != (int *)0x0) && (iVar3 = *piVar4, *piVar4 = 0, iVar3 == 0)) {
        if (param_1[10] != 0) {
          iVar3 = FUN_00936e15(8);
          if (iVar3 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_009265ae(param_1[10],param_3 * 8.0,param_4,0);
          }
          param_1[0xc] = piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0092721d;
          iVar3 = *piVar4;
          *piVar4 = 0;
          if (iVar3 != 0) {
            if (param_1[10] != 0) {
              FUN_009269cb(1);
            }
            param_1[10] = 0;
            if (param_1[0xc] != 0) {
              FUN_009269ee(1);
            }
            param_1[0xc] = 0;
          }
        }
        fVar8 = (float10)FUN_0092672d();
        local_210 = (float)fVar8;
        if ((param_1[0xc] != 0) && (fVar8 = (float10)FUN_0092672d(), (float10)local_210 <= fVar8)) {
          fVar8 = (float10)FUN_0092672d();
          local_210 = (float)fVar8;
        }
        fVar8 = (float10)FUN_00926750();
        local_21c = (float)fVar8;
        if ((param_1[0xc] != 0) && (fVar8 = (float10)FUN_00926750(), (float10)local_21c <= fVar8)) {
          fVar8 = (float10)FUN_00926750();
          local_21c = (float)fVar8;
        }
        fVar8 = (float10)FUN_009267b9();
        local_228 = (float)fVar8;
        if ((param_1[0xc] != 0) && (fVar8 = (float10)FUN_009267b9(), (float10)local_228 <= fVar8)) {
          fVar8 = (float10)FUN_009267b9();
          local_228 = (float)fVar8;
        }
        fVar8 = (float10)FUN_009267dc();
        local_220 = (float)fVar8;
        if ((param_1[0xc] != 0) && (fVar8 = (float10)FUN_009267dc(), (float10)local_220 <= fVar8)) {
          fVar8 = (float10)FUN_009267dc();
          local_220 = (float)fVar8;
        }
        fVar8 = (float10)FUN_00926773();
        local_224 = (float)fVar8;
        if ((param_1[0xc] != 0) && (fVar8 = (float10)FUN_00926773(), (float10)local_224 <= fVar8)) {
          fVar8 = (float10)FUN_00926773();
          local_224 = (float)fVar8;
        }
        fVar8 = (float10)FUN_00926796();
        fStack_214 = (float)fVar8;
        if ((param_1[0xc] != 0) && (fVar8 = (float10)FUN_00926796(), (float10)fStack_214 <= fVar8))
        {
          fVar8 = (float10)FUN_00926796();
          fStack_214 = (float)fVar8;
        }
        param_1[1] = local_21c * 0.125;
        param_1[2] = local_210 * 0.125;
        FUN_00918a19(local_21c * 0.125);
        uVar5 = FUN_0055efa6();
        param_1[3] = uVar5;
        FUN_00918a19(local_210 * 0.125);
        uVar5 = FUN_0055efa6();
        param_1[4] = uVar5;
        *param_1 = 0;
        param_1[5] = local_228 * 0.125;
        param_1[6] = local_220 * 0.125;
        param_1[7] = local_224 * 0.125;
        param_1[8] = fStack_214 * 0.125;
        goto LAB_00927473;
      }
    }
    else {
      if (param_1[9] != 0) {
        FUN_009269cb(1);
      }
      param_1[9] = 0;
    }
  }
LAB_0092721d:
  FUN_00926a11();
LAB_00927473:
  FUN_0045228a();
  return;
}

