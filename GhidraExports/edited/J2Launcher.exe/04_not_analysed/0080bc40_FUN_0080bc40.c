// FUN_0080bc40 at 0080bc40

/* WARNING: Instruction at (ram,0x0080bceb) overlaps instruction at (ram,0x0080bce7)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong __fastcall FUN_0080bc40(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar7;
  int unaff_EDI;
  bool in_CF;
  undefined1 auStackY_2c [4];
  undefined1 auStack_10 [8];
  undefined4 local_8;
  undefined3 uVar6;
  
  if (in_CF) {
    local_8 = 8;
    LOCK();
    UNLOCK();
    piVar7 = (int *)auStackY_2c;
                    /* WARNING: Call to offcut address within same function */
    uVar3 = func_0x0080bcbf();
    cVar1 = DAT_39240481;
    uVar6 = (undefined3)((uint)uVar3 >> 8);
    pcVar4 = (char *)CONCAT31(uVar6,DAT_39240481);
    *pcVar4 = *pcVar4 + DAT_39240481;
    piVar7[1] = piVar7[1] + -0x38;
    LOCK();
    uVar3 = piVar7[1];
    piVar7[1] = extraout_ECX;
    UNLOCK();
    *piVar7 = uVar3;
    LOCK();
    piVar7[1] = uVar3;
    UNLOCK();
    LOCK();
    piVar2 = (int *)*piVar7;
    *piVar7 = 0;
    UNLOCK();
    LOCK();
    *piVar7 = *piVar2 + 0xb65;
    UNLOCK();
    piVar7[1] = 0xb20004c2;
    return CONCAT44(0x5d771b,CONCAT31(uVar6,cVar1) ^ 0x24);
  }
  LOCK();
  UNLOCK();
                    /* WARNING: Call to offcut address within same function */
  func_0x0080bd91(auStack_10);
  *(char *)(param_1 + -0x7f) = *(char *)(param_1 + -0x7f) + (char)param_1;
  DAT_55edb918 = DAT_55edb918 + '\x18';
  pcVar4 = (char *)(unaff_EDI + -0x78a8dbc4);
  cVar1 = *pcVar4;
  *pcVar4 = *pcVar4 + '\x18';
  if (SCARRY1(cVar1,'\x18') == *pcVar4 < '\0') {
    puVar5 = &DAT_55edb976;
    DAT_55edb976 = DAT_55edb976 + 'v';
    *(char *)(param_1 + -0x74) = *(char *)(param_1 + -0x74) + (char)extraout_EDX;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    _DAT_00000000 = *(int *)(param_1 + 1) + 0x2c93;
    LOCK();
    UNLOCK();
    _DAT_00000004 = 0xf50004c2;
  }
  else {
    puVar5 = &DAT_55edb918;
  }
  return CONCAT44(extraout_EDX,puVar5) & 0xffffffffffffff04;
}

