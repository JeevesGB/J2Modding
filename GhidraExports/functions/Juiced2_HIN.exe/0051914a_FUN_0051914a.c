// FUN_0051914a at 0051914a

undefined4 FUN_0051914a(int *param_1)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_s_Intro_LandMark_01_Cam_0076c3a0)[iVar2],_Str2);
    if (iVar1 == 0) {
      fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
      fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      pfVar3 = (float *)(iVar2 * 0x10 + *(int *)(DAT_007992bc + 0x60));
      *pfVar3 = (float)fVar4;
      pfVar3[1] = (float)fVar5;
      pfVar3[2] = (float)fVar6;
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x76);
  FUN_004320d2();
  return 1;
}

