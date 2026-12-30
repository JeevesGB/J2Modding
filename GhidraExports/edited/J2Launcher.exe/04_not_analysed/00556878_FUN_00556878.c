// FUN_00556878 at 00556878

/* WARNING: Control flow encountered bad instruction data */

void FUN_00556878(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBX;
  
  iVar2 = func_0x905eb8da();
  pbVar1 = (byte *)(iVar2 + -0x62266415 + unaff_EBX * 2);
  *pbVar1 = *pbVar1 ^ 0x42;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

