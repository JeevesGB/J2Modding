// FUN_00808910 at 00808910

/* WARNING: Instruction at (ram,0x0080897e) overlaps instruction at (ram,0x0080897a)
    */

ulonglong __thiscall FUN_00808910(uint *param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  uint extraout_ECX;
  char in_SF;
  bool bVar10;
  char in_OF;
  ulonglong uVar11;
  undefined8 uVar12;
  int local_c;
  int iStack_8;
  byte bVar4;
  
  if (in_OF == in_SF) {
    iStack_8 = param_2;
    local_c = 0x808a1a;
    iVar7 = FUN_00808400();
    local_c = *(int *)(iVar7 + 4 + param_2 * 8) + param_1[1];
    bVar10 = local_c < 0;
                    /* WARNING: Call to offcut address within same function */
    uVar12 = func_0x00808a42();
    pcVar9 = (char *)uVar12;
    if (bVar10) {
      uVar6 = in((short)((ulonglong)uVar12 >> 0x20));
      uVar8 = CONCAT31((int3)((ulonglong)uVar12 >> 8),uVar6) & 0xffffff81;
      pcVar9 = (char *)CONCAT31((int3)(uVar8 >> 8),(char)uVar8 + '$');
    }
    *pcVar9 = *pcVar9 + (char)pcVar9;
    pcVar1 = (char *)((int)((ulonglong)uVar12 >> 0x20) + -0x75);
    *pcVar1 = *pcVar1 + (char)((ulonglong)uVar12 >> 0x20);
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
    return CONCAT44(&local_c,pcVar9) & 0xffffffffffffff04;
  }
  iStack_8 = param_2;
  local_c = 0x808928;
  iVar7 = FUN_00808400();
  local_c = *(int *)(iVar7 + 4 + param_2 * 8) + param_1[1];
                    /* WARNING: Call to offcut address within same function */
  uVar11 = func_0x0080894f();
  pbVar2 = (byte *)(extraout_ECX - 0x49);
  *pbVar2 = *pbVar2 ^ (byte)(uVar11 >> 0x28);
  bVar3 = *pbVar2;
  bVar4 = *pbVar2;
  bVar5 = (byte)extraout_ECX & 0x1f;
  *param_1 = *param_1 << bVar5 | *param_1 >> 0x20 - bVar5;
  if (bVar4 != 0 &&
      (bVar5 == 1 && ((extraout_ECX & 0x1f) != 0 && (*param_1 & 1) != 0) != (int)*param_1 < 0) ==
      (char)bVar3 < '\0') {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44((int)(uVar11 >> 0x20),CONCAT31((int3)(uVar11 >> 8),(char)uVar11 + '$')) ^ 0x24;
  }
  return uVar11 & 0xffffffffffffff90;
}

