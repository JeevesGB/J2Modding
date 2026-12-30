// FUN_006873c0 at 006873c0

void FUN_006873c0(float param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 extraout_ECX;
  
  uVar1 = *(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x1000000;
  if (*(int *)((int)param_1 + 8) != 0) {
    if (uVar1 != 0) {
      iVar3 = *(int *)(param_3 + 0xb0);
      iVar6 = iVar3 + 100;
      if (*(uint *)(iVar3 + 0xc4) < DAT_007698c0) {
        if (*(uint *)(iVar3 + 200) < DAT_007698c0) {
          uVar2 = (uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200));
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      iVar3 = uVar2 * 0x30;
      DAT_007c8c3c = *(undefined4 *)(iVar3 + 0xc + iVar6);
      DAT_007c8c40 = *(undefined4 *)(iVar3 + 0x1c + iVar6);
      DAT_007c8c44 = *(undefined4 *)(iVar3 + 0x2c + iVar6);
      DAT_007c8c58 = DAT_007c8c54;
      DAT_007c8cbc = DAT_007c8cb8;
      FUN_00621930((int *)((int)param_1 + 0x20),FUN_00686d40,param_3,&DAT_007c8c54);
      iVar3 = (int)DAT_007c8cbc - (int)DAT_007c8cb8;
      pfVar7 = DAT_007c8cbc;
      while ((DAT_007c8cbc = pfVar7, (uint)(iVar3 >> 2) < 0x1e &&
             (pfVar4 = FUN_00687230(), pfVar4 != (float *)0x0))) {
        pfVar4[1] = 1e+09;
        if (DAT_007c8cbc == DAT_007c8cb8 + DAT_007c8cc0) {
          uVar2 = ((uint)(DAT_007c8cc0 * 3) >> 1) + 1;
          if (DAT_007c8cc0 == 0) {
            uVar2 = 1;
          }
          FUN_005ceab0(uVar2);
        }
        pfVar7 = DAT_007c8cbc + 1;
        if (DAT_007c8cbc != (float *)0x0) {
          *DAT_007c8cbc = *pfVar4;
          DAT_007c8cbc = pfVar7;
          pfVar7 = DAT_007c8cbc;
        }
        DAT_007c8cbc = pfVar7;
        iVar3 = (int)DAT_007c8cbc - (int)DAT_007c8cb8;
        pfVar7 = DAT_007c8cbc;
      }
      uVar2 = (int)pfVar7 - (int)DAT_007c8cb8 >> 2;
      if (0x1e < uVar2) {
        uVar2 = 0x1e;
      }
      iVar3 = 0;
      if (0 < (int)uVar2) {
        do {
          iVar6 = 0;
          pfVar7 = (float *)((int)param_1 + 0x218);
          do {
            if (DAT_007c8cb8[iVar3] == *pfVar7) goto LAB_0068757a;
            iVar6 = iVar6 + 1;
            pfVar7 = pfVar7 + 0x52;
          } while (iVar6 < 0x1f);
          FUN_006872e0();
          FUN_00687370(extraout_ECX,(int)param_1);
LAB_0068757a:
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar2);
      }
    }
    iVar3 = (int)param_1 + 0xd8;
    iVar6 = 0x1f;
    do {
      if (uVar1 != 0) {
        uVar5 = FUN_00686b00();
        *(undefined4 *)(iVar3 + 0x124) = uVar5;
      }
      if (*(int *)(iVar3 + 0x140) != 0) {
        FUN_00685d20(param_1);
        FUN_00686300();
      }
      iVar3 = iVar3 + 0x148;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

