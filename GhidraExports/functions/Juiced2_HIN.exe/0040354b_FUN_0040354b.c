// FUN_0040354b at 0040354b

undefined4 __fastcall FUN_0040354b(undefined4 param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  float *pfVar4;
  float *pfVar5;
  int local_58;
  int local_54 [3];
  int iStack_48;
  float local_44;
  undefined1 local_40 [4];
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_28;
  float fStack_24;
  float fStack_18;
  
  if (param_2[1] - *param_2 >> 2 != 0) {
    fVar1 = **(float **)(*(int *)(DAT_007a08e8 + 0x48) + 0x34);
    local_44 = fVar1;
    if (fVar1 != 0.0) {
      FUN_0056f0c0();
    }
    FUN_005c03f0((int)fVar1);
    if (local_54[0] != 0) {
      FUN_005c0820();
      local_54[1] = 0;
      (**(code **)(**(int **)((int)fVar1 + 0x18) + 0x58))(&local_58,local_54,0);
      iVar2 = *(int *)(unaff_ESI + 0x24);
      pfVar4 = (float *)(iVar2 + 0x2c);
      pfVar5 = &local_44;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      fStack_38 = fStack_38 + local_44;
      fStack_28 = fStack_28 + fStack_34;
      fStack_18 = fStack_18 + fStack_24;
      pfVar4 = &local_44;
      pfVar5 = (float *)(iVar2 + 0x2c);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      FUN_005b64f0();
      FUN_005c8d70((int *)&stack0xffffff9c,(int *)&stack0xffffffa0,0x40400000);
      if (local_54[0] != 0) {
        FUN_0056f0c0();
      }
      local_58 = local_54[0];
      FUN_005f1150();
      FUN_00499328();
      (**(code **)(**(int **)((int)fVar1 + 0x18) + 0x58))(&local_58,&stack0xffffff9c,0);
      FUN_0044acb6();
      FUN_0040c332(local_54 + 2);
      FUN_005f0bd0(uStack_3c,local_54 + 1);
      if (iStack_48 != 0) {
        FUN_0056f0d0();
      }
      FUN_0040c332(&local_58);
      FUN_0040c332(local_54 + 1);
      FUN_0040c66e((int)local_40);
    }
    FUN_0040c332(local_54);
    FUN_00499328();
  }
  return 1;
}

