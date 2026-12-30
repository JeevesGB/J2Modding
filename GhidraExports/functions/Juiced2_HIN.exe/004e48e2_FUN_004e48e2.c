// FUN_004e48e2 at 004e48e2

undefined4 __thiscall FUN_004e48e2(void *this,int param_1)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar6 = FUN_0056a1a0("COLOUR",0);
  piVar4 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar4 != (int *)0x0) {
    FUN_0056f0c0();
  }
  uVar5 = *(uint *)(iVar6 + 0x154);
  pfVar1 = (float *)(piVar4 + piVar4[((uint)piVar4[0x698] < (uint)piVar4[0x699]) + 0x696] * 0x21 +
                              0x19);
  pfVar1[2] = (float)(uVar5 & 0xff) * 0.003921569;
  *pfVar1 = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
  pfVar1[1] = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
  pfVar1[3] = 1.0;
  if (iVar3 == 5) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
    FUN_005520a0(0,0);
  }
  else if (iVar3 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
    FUN_005520a0(0,0);
    piVar2 = piVar4 + piVar4[((uint)piVar4[0x698] < (uint)piVar4[0x699]) + 0x696] * 0x21 + 0x19;
    *piVar2 = *(int *)((int)this + 0xc);
    piVar2[1] = *(int *)((int)this + 0x10);
    piVar2[2] = *(int *)((int)this + 0x14);
    piVar2[3] = *(int *)((int)this + 0x18);
  }
  (**(code **)(*piVar4 + 0x2c))(0);
  FUN_004e13d4();
  FUN_0056f0d0();
  return 1;
}

