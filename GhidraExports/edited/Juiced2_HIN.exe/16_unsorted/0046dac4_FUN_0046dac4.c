// FUN_0046dac4 at 0046dac4

void __thiscall
FUN_0046dac4(void *this,int param_1,float param_2,float param_3,float param_4,char *param_5,
            undefined4 param_6,int param_7)

{
  float *pfVar1;
  void *this_00;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  short local_18;
  short local_16;
  short local_12;
  
  FUN_00457a84();
  iVar4 = *(int *)this;
  if (iVar4 == 0) {
    param_7 = 0;
  }
  this_00 = (void *)FUN_005171aa();
  if (this_00 == (void *)0x0) {
    if ((param_7 == 0) || (*(int *)(DAT_007a08e8 + 0x434) != 0)) {
      FUN_004099f3();
      if ((param_1 == 1) || ((param_1 == 2 || (param_1 == 3)))) {
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + (int)param_2;
      }
      if (param_1 == 4) {
        *(short *)((int)this + 6) = *(short *)((int)this + 6) + 1;
        if ((param_4 == 0.0) && (param_3 != -1.0)) {
          *(short *)((int)this + 8) = *(short *)((int)this + 8) + 1;
        }
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + (int)param_2;
      }
      if (param_1 == 6) {
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + (int)param_2;
      }
      if (param_1 == 7) {
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) - (int)param_2;
      }
      if (param_1 == 10) {
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + (int)param_2;
      }
      if (((param_1 == 1) || (param_1 == 2)) || (param_1 == 3)) {
        iVar4 = 0;
        psVar2 = (short *)((int)this + 0x6c);
        do {
          if (((*(int *)(psVar2 + -0x14) == param_1) && (*psVar2 == local_12)) &&
             ((psVar2[-2] == local_16 && (psVar2[-3] == local_18)))) {
            pfVar1 = (float *)(iVar4 * 0x34 + 0x48 + (int)this);
            *pfVar1 = param_2 + *pfVar1;
            return;
          }
          iVar4 = iVar4 + 1;
          psVar2 = psVar2 + 0x1a;
        } while (iVar4 < 0x32);
      }
      iVar4 = 0x31;
      piVar6 = (int *)((int)this + 0xa38);
      do {
        iVar5 = *piVar6;
        if (((iVar5 != 8) && (iVar5 != 9)) && (iVar5 != 5)) break;
        iVar4 = iVar4 + -1;
        piVar6 = piVar6 + -0xd;
      } while (0 < iVar4);
      if (iVar4 < 10) {
        iVar4 = 10;
      }
      if (0 < iVar4) {
        puVar3 = (undefined4 *)(iVar4 * 0x34 + 0x44 + (int)this);
        do {
          iVar4 = iVar4 + -1;
          puVar7 = puVar3 + -0xd;
          puVar8 = puVar3;
          for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar3 = puVar3 + -0xd;
        } while (0 < iVar4);
      }
      FUN_004099f3();
      *(float *)((int)this + 0x48) = param_2;
      *(float *)((int)this + 0x4c) = param_3;
      *(int *)((int)this + 0x44) = param_1;
      *(float *)((int)this + 0x50) = param_4;
      if (param_5 == (char *)0x0) {
        *(undefined1 *)((int)this + 0x54) = 0;
      }
      else {
        FUN_00570060((char *)((int)this + 0x54),param_5);
      }
      if ((((param_1 == 9) || (param_1 == 8)) || (param_1 == 5)) &&
         (*(short *)((int)this + 4) = *(short *)((int)this + 4) + 1, param_1 == 5)) {
        FUN_004099f3();
      }
    }
    else {
      FUN_005171ea(param_1,param_2,param_3,param_4,param_5,iVar4);
    }
  }
  else {
    FUN_0046dac4(this_00,param_1,param_2,param_3,param_4,param_5,0,1);
    FUN_0046dd04();
  }
  return;
}

