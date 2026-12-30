// FUN_007c9068 at 007c9068

void FUN_007c9068(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (*DAT_00cc74e6)(s_KERNEL32_00c8f094);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar1,s_GAIsProcessorFeaturePresent_00c8f076 + 2);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}

