// FUN_00503345 at 00503345

undefined4 __thiscall FUN_00503345(void *this,int param_1)

{
  undefined4 *puVar1;
  void *this_00;
  int unaff_EBX;
  int iVar2;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_3c = *(undefined4 *)(param_1 + 0x148);
  (**(code **)(*DAT_007a0a7c + 4))(*(undefined4 *)(*(int *)(DAT_007a08e8 + 4) + 0x24));
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
    FUN_0040ac79("DNAStrand_DriverBank01");
    FUN_0040ad0d("DNAStrand_DriverBank01");
    FUN_00495f18(*(undefined4 *)((int)this + 0xc),&local_3c);
    puVar1 = (undefined4 *)FUN_0040ac79("DNAStrand_DriverBank02");
    local_3c = *puVar1;
    uStack_38 = puVar1[1];
    uStack_34 = puVar1[2];
    puVar1 = (undefined4 *)FUN_0040ad0d("DNAStrand_DriverBank02");
    uStack_2c = *puVar1;
    uStack_28 = puVar1[1];
    uStack_24 = puVar1[2];
    FUN_00495f18(*(undefined4 *)((int)this + 0x10),&local_3c);
  }
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00496a0f(*(int *)((int)this + 0xc));
  }
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00496a0f(*(int *)((int)this + 0x10));
  }
  if (unaff_EBX == 0xc) {
    iVar2 = *(int *)((int)this + 0xc);
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049e5f5(iVar2);
    FUN_004152a3(this_00,"DNAViewDetail",1,0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Crew_DNA_Detail");
    FUN_005520a0(0,0);
  }
  return 1;
}

