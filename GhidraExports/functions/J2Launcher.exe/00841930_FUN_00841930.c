// FUN_00841930 at 00841930

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x008419c3) overlaps instruction at (ram,0x008419c1)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x008419c1) */

int FUN_00841930(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  undefined3 uVar9;
  undefined4 extraout_ECX;
  undefined4 uVar10;
  char extraout_DL;
  char extraout_DH;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_SS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcVar8;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x00841941();
  uVar7 = in(0xb3);
  uVar9 = (undefined3)(uVar7 >> 8);
  cVar6 = *(char *)(unaff_EBX + (uVar7 & 0xff));
  pcVar8 = (char *)CONCAT31(uVar9,cVar6);
  *(char *)(unaff_EBX + -0x55dbfb7e) = *(char *)(unaff_EBX + -0x55dbfb7e) + extraout_DH;
  *pcVar8 = *pcVar8 + cVar6;
  *(char *)(unaff_EBX + -0x74) = *(char *)(unaff_EBX + -0x74) + extraout_DL;
  LOCK();
  *param_1 = unaff_EBX + 1;
  UNLOCK();
  *param_1 = *param_1 + -0xa8;
  LOCK();
  iVar2 = *param_1;
  *param_1 = unaff_ESI;
  UNLOCK();
  param_1[-1] = iVar2;
  LOCK();
  iVar3 = *param_1;
  *param_1 = iVar2;
  UNLOCK();
  LOCK();
  piVar4 = (int *)param_1[-1];
  param_1[-1] = iVar3;
  UNLOCK();
  iVar2 = *piVar4;
  param_1[-2] = 0x1b99b5f3;
  param_1[-3] = 0x2007b;
  param_1[-4] = CONCAT31(uVar9,cVar6) & 0xffffff04;
  param_1[-5] = unaff_EDI;
  param_1[-2] = (int)&DAT_00841910;
  puVar1 = (uint *)(param_1 + -2);
  uVar7 = *puVar1;
  uVar5 = *puVar1;
  *puVar1 = *puVar1 + 4;
  param_1[-7] = 0x3d45;
  *(undefined2 *)(param_1 + -8) = in_SS;
  param_1[-8] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar5,4) * 0x800 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)*puVar1 < 0) * 0x80 | (uint)(*puVar1 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(*puVar1 & 0xff) & 1U) == 0) * 4 |
                (uint)(0xfffffffb < uVar7) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  uVar10 = extraout_ECX;
  if ((param_1[-8] & 0x100U) != 0) {
    uVar10 = 0x7be;
  }
  param_1[-9] = uVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  LOCK();
  param_1[-1] = iVar2 + param_1[-7];
  UNLOCK();
  *param_1 = 0x790004c2;
  return param_1[-4];
}

