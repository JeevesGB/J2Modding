// FUN_00503218 at 00503218

undefined4 __fastcall FUN_00503218(void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 in_stack_ffffffc8;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int local_c;
  
  FUN_004152a3(param_1,"DNAViewCompare",1,0,0);
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar10 = 0;
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    uVar4 = 0x45b3a000;
    uVar5 = 0;
    fVar6 = 0.0;
    iVar3 = *(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + DAT_007992b8 + 0xc) + 0x114);
    if (iVar3 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049593f(puVar2,*(undefined4 *)(*(int *)(DAT_007a0a7c + 8) + 8),iVar3,uVar4,uVar5,fVar6,
                 in_stack_ffffffc8,fVar7,fVar8,fVar9,piVar1,iVar10);
  }
  FUN_00453954();
  FUN_0042a213();
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  FUN_00496c94(1);
  return 1;
}

