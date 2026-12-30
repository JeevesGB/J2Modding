// FUN_004a332b at 004a332b

void FUN_004a332b(void)

{
  int iVar1;
  int in_EAX;
  char *pcVar2;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x3c4);
  if (iVar1 == 3) {
    FUN_005520a0(0,0);
    pcVar2 = "dnacrew_faceofftable";
  }
  else if (iVar1 == 2) {
    FUN_005520a0(0,0);
    pcVar2 = "dnafaceoff_table";
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    FUN_005520a0(0,0);
    pcVar2 = "dna_retail_faceofftable";
  }
  FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,pcVar2);
  return;
}

