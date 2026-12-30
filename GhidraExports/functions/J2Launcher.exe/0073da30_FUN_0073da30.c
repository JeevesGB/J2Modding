// FUN_0073da30 at 0073da30

/* WARNING: Instruction at (ram,0x0073da7c) overlaps instruction at (ram,0x0073da78)
    */

char * FUN_0073da30(char *param_1)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  undefined3 uVar7;
  char *pcVar6;
  int extraout_ECX;
  char *pcVar8;
  char unaff_BL;
  uint unaff_EBP;
  int unaff_EDI;
  undefined8 uVar9;
  char *pcStack_8;
  
  uVar9 = FUN_0073da43();
  pcVar8 = (char *)((ulonglong)uVar9 >> 0x20);
  pcVar6 = (char *)uVar9;
  puVar1 = (uint *)(pcVar6 + -0x1f);
  *puVar1 = *puVar1 | unaff_EBP;
  uVar7 = (undefined3)((ulonglong)uVar9 >> 8);
  if (*puVar1 != 0) {
    *(char *)(unaff_EBP - 0x73) = *(char *)(unaff_EBP - 0x73) + (char)((ulonglong)uVar9 >> 0x28);
    uVar4 = in((short)((ulonglong)uVar9 >> 0x20));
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
    LOCK();
    UNLOCK();
    return (char *)CONCAT31(uVar7,uVar4);
  }
  cVar5 = (char)uVar9;
  *pcVar6 = *pcVar6 + cVar5;
  pcVar8[extraout_ECX * 4 + 0x5a] = pcVar8[extraout_ECX * 4 + 0x5a] + unaff_BL;
  pcVar2 = (char *)(unaff_EDI + -0x6fdbfb7f + (int)pcVar8 * 8);
  *pcVar2 = *pcVar2 + (char)((ulonglong)uVar9 >> 8);
  *pcVar6 = *pcVar6 + cVar5;
  pcVar6 = (char *)(unaff_EDI + -0x78a8dbc4);
  cVar3 = *pcVar6;
  *pcVar6 = *pcVar6 + cVar5;
  if (SCARRY1(cVar3,cVar5) == *pcVar6 < '\0') {
    pcVar6 = (char *)CONCAT31(uVar7,cVar5 + ']');
    *(char **)pcVar6 = param_1;
    *pcVar6 = *pcVar6 + cVar5 + ']';
    param_1 = pcVar6;
  }
  else {
    *pcVar8 = *pcVar8 + cVar5;
    pcVar6 = (char *)(extraout_ECX + -0x47f3dbbc);
    *pcVar6 = *pcVar6 + (char)extraout_ECX;
    if (*pcVar6 != '\0') goto code_r0x0073dae5;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  pcStack_8 = param_1;
code_r0x0073dae5:
  LOCK();
  UNLOCK();
  return pcStack_8;
}

