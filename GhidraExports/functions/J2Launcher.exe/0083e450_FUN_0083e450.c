// FUN_0083e450 at 0083e450

/* WARNING: Instruction at (ram,0x0083e498) overlaps instruction at (ram,0x0083e494)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

char * FUN_0083e450(void)

{
  char cVar1;
  undefined4 uVar2;
  int extraout_ECX;
  char extraout_DL;
  char extraout_DH;
  int unaff_EBX;
  undefined4 *puVar4;
  int unaff_EBP;
  char *unaff_EDI;
  undefined2 in_DS;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [44];
  undefined4 *puStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  char *pcVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x0083e460();
  *unaff_EDI = *unaff_EDI << 1;
  if (*unaff_EDI < '\0') {
    *(char *)(unaff_EBX + -0x7f) = *(char *)(unaff_EBX + -0x7f) + extraout_DH;
    cVar1 = (char)uVar2 + '$';
    pcVar3 = (char *)CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
    *pcVar3 = *pcVar3 + cVar1;
    *(char *)(unaff_EBX + 0x5b) = *(char *)(unaff_EBX + 0x5b) + extraout_DL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return pcVar3;
  }
  puStack_14 = *(undefined4 **)(extraout_ECX + 4);
  pcStack_c = s_7001A2ED1B2128FCEC27B572988DF5DA_00c9e0e0;
  uStack_10 = 0x83e505;
  (**(code **)*puStack_14)();
  *(undefined1 **)(unaff_EBP + -0x14) = auStack_40;
  LOCK();
  uStack_44 = 0;
  UNLOCK();
  iStack_48 = 0x83e526;
  FUN_004e1cbf();
  uStack_44 = 0x83e537;
  FUN_0083dee0();
  uStack_44 = *(undefined4 *)(unaff_EBP + 0xc);
  iStack_48 = unaff_EBP + -0x7c;
  uStack_4c = 0x83e55e;
  uStack_4c = FUN_00810200();
  puVar4 = &uStack_4c;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uStack_4c = FUN_0082a00d();
  FUN_004e1cbf();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uStack_4c = 0x83e5a4;
  FUN_0083e5ac();
  *(int *)((int)puVar4 + -5) = unaff_EBP;
  *(undefined2 *)((int)puVar4 + -9) = in_DS;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

