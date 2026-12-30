// FUN_00429d63 at 00429d63

undefined4 FUN_00429d63(int *param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  float10 fVar7;
  int iStack_60;
  float *pfStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  char *pcStack_28;
  char *pcStack_18;
  
  pfStack_5c = (float *)(**(code **)(*param_1 + 4))();
  iStack_60 = 0;
  do {
    iVar6 = 0;
    do {
      iVar1 = __stricmp(*(char **)(iVar6 + DAT_007a4388),(char *)pfStack_5c);
      if (iVar1 == 0) {
        piVar2 = FUN_00571db0();
        iVar6 = FUN_0056e300(0x13c,0x10,0,0,piVar2);
        if (iVar6 == 0) {
          pfVar3 = (float *)0x0;
        }
        else {
          pfVar3 = (float *)FUN_0041d838();
        }
        FUN_0040c570((char *)pfStack_5c);
        FUN_0040c974(pcStack_28);
        if (pcStack_28 != (char *)0x0) {
          FUN_0056e3b0((int)pcStack_28);
        }
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_48 = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_44 = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_40 = (float)fVar7;
        *pfVar3 = fStack_48;
        pfVar3[1] = fStack_44;
        pfVar3[2] = fStack_40;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_58 = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_54 = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_50 = (float)fVar7;
        iVar6 = *param_1;
        pfVar3[8] = fStack_58;
        pfVar3[9] = fStack_54;
        pfVar3[10] = fStack_50;
        fVar7 = (float10)(**(code **)(iVar6 + 0xc))();
        fStack_38 = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        fStack_34 = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        iVar6 = *param_1;
        pfVar3[0xc] = fStack_38;
        pfVar3[0xd] = fStack_34;
        pfVar3[0xe] = (float)fVar7;
        fVar7 = (float10)(**(code **)(iVar6 + 0xc))();
        pfVar3[0x22] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x28] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x29] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x2a] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x21] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x23] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x24] = (float)fVar7;
        fVar4 = pfVar3[0x21];
        iVar6 = *param_1;
        pfVar3[4] = fVar4 * fStack_58 + fStack_48;
        pfVar3[5] = fStack_54 * fVar4 + fStack_44;
        pfVar3[6] = fStack_50 * fVar4 + fStack_40;
        fVar4 = (float)(**(code **)(iVar6 + 8))();
        pfVar3[0x16] = fVar4;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x2c] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x2d] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x2f] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x2e] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x30] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x31] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x35] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x36] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x37] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x38] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x39] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x3a] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x41] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x42] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x3b] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x3c] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x3d] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x3e] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x3f] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x40] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x43] = (float)fVar7;
        fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
        pfVar3[0x44] = (float)fVar7;
        fVar4 = (float)(**(code **)(*param_1 + 8))();
        pfVar3[0x34] = fVar4;
        fVar4 = (float)(**(code **)(*param_1 + 8))();
        pfVar3[0x33] = fVar4;
        fVar4 = (float)(**(code **)(*param_1 + 8))();
        pfVar3[0x45] = fVar4;
        pcVar5 = (char *)(**(code **)(*param_1 + 4))();
        FUN_0040c570(pcVar5);
        FUN_0040c974(pcStack_18);
        if (pcStack_18 != (char *)0x0) {
          FUN_0056e3b0((int)pcStack_18);
        }
        iVar6 = DAT_007a08e8;
        pfVar3[0x46] = 1.4013e-45;
        if (*(int *)(iVar6 + 0x364) != 0) {
          pfStack_5c = pfVar3;
          FUN_0042a6cb(&pfStack_5c);
          return 1;
        }
        break;
      }
      iVar6 = iVar6 + 0x10;
    } while (iVar6 < 0x640);
    iStack_60 = iStack_60 + 1;
    if (99 < iStack_60) {
      return 1;
    }
  } while( true );
}

