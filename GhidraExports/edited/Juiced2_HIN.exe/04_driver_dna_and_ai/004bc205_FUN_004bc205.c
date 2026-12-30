// FUN_004bc205 at 004bc205

undefined4 FUN_004bc205(int param_1)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x148) == 5) {
    pcVar1 = "dna_retail_faceofftable";
  }
  else {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    FUN_00555530(0);
    pcVar1 = "dnalab_retail_code";
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar1);
  return 1;
}

