// FUN_00502b60 at 00502b60

undefined4 __thiscall FUN_00502b60(void *this,int param_1)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_38 [4];
  undefined4 local_28 [4];
  undefined4 local_18 [5];
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 6) {
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_00496c94(1);
    }
  }
  else {
    if ((iVar3 == 0) || (iVar3 == 1)) {
      iVar3 = 1;
      pcVar2 = "DNAViewCareer";
    }
    else {
      iVar3 = 0;
      pcVar2 = "DNAView";
    }
    FUN_004152a3(this,pcVar2,iVar3,0,0);
    if ((*(int *)((int)this + 0xc) != 0) && (*(int *)(*(int *)((int)this + 0xc) + 0x46c) != 1)) {
      FUN_0056a230("DNA_",0);
      FUN_00496c94(4);
    }
    FUN_0040c436(local_38);
    FUN_00561300(0,local_38,-1);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
    if (*(int *)((int)this + 0xc) != 0) {
      if (*(int *)(DAT_007a08e8 + 0x3b0) == 0) {
        FUN_0040ac79("DNAStrand_DriverBank01");
        FUN_0040ad0d("DNAStrand_DriverBank01");
        puVar4 = local_28;
      }
      else {
        FUN_0040ac79("ViewDNACareerHub");
        FUN_0040ad0d("ViewDNACareerHub");
        puVar4 = local_18;
      }
      FUN_00495f18(*(undefined4 *)((int)this + 0xc),puVar4);
    }
    *(undefined4 *)((int)this + 0x14) = 0;
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
  }
  return 1;
}

