// FUN_0087b170 at 0087b170

/* WARNING: Instruction at (ram,0x0087b1fa) overlaps instruction at (ram,0x0087b1f6)
    */

undefined4 FUN_0087b170(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined3 uVar6;
  char *pcVar5;
  char extraout_DL;
  char in_CF;
  int *piVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x0087b182();
  cVar1 = (char)uVar3 + -0x45;
  uVar6 = (undefined3)((uint)uVar3 >> 8);
  cVar2 = cVar1 + in_CF;
  piVar4 = (int *)CONCAT31(uVar6,cVar2);
  if (cVar2 == '\0' || (SCARRY1((char)uVar3,-0x45) != SCARRY1(cVar1,in_CF)) != cVar2 < '\0') {
    DAT_04811b75 = DAT_04811b75 + (char)((uint)uVar3 >> 8);
    pcVar5 = (char *)(CONCAT31(uVar6,cVar2) & 0xffffff88);
    *pcVar5 = *pcVar5 + (char)pcVar5;
    pcVar5[-0x75] = pcVar5[-0x75] + extraout_DL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  else {
    *piVar4 = *piVar4 + (int)piVar4;
    *(char *)(piVar4 + -0x1bdbdbdc) = (char)piVar4[-0x1bdbdbdc] + extraout_DL;
  }
  LOCK();
  UNLOCK();
  return param_2;
}

