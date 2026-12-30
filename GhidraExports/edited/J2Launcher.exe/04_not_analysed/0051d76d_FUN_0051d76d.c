// FUN_0051d76d at 0051d76d

/* WARNING: Instruction at (ram,0x0051d800) overlaps instruction at (ram,0x0051d7fc)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_0051d76d(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined8 uVar6;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x0051d779();
  pcVar4 = (code *)swi(0xbc);
  uVar6 = (*pcVar4)();
  puVar5 = (undefined4 *)uVar6;
  DAT_240481b2 = DAT_240481b2 + (char)((ulonglong)uVar6 >> 0x20);
  *(undefined1 *)(unaff_EDI + 0x3f8d241c) = *(undefined1 *)(unaff_EDI + 0x3f8d241c);
  puVar5[-1] = unaff_EBX;
  LOCK();
  *puVar5 = unaff_EBX;
  UNLOCK();
  puVar5[-1] = puVar5[-1] + -0x93;
  puVar5[-2] = register0x00000010;
  LOCK();
  uVar1 = puVar5[-2];
  puVar5[-2] = puVar5[-1];
  UNLOCK();
  LOCK();
  piVar2 = (int *)puVar5[-2];
  puVar5[-2] = uVar1;
  UNLOCK();
  iVar3 = *piVar2;
  puVar5[-3] = 0xa2c24640;
  puVar5[-4] = 0x20041;
  puVar5[-5] = unaff_EBP;
  puVar5[-6] = unaff_ESI;
  puVar5[-3] = &DAT_0051d748;
  puVar5[-3] = puVar5[-3] + 4;
  LOCK();
  uVar1 = puVar5[-2];
  puVar5[-2] = iVar3 + 0x983;
  UNLOCK();
  puVar5[-1] = 0xaf0004c2;
  return uVar1;
}

