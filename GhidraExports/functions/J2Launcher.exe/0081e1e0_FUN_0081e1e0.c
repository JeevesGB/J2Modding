// FUN_0081e1e0 at 0081e1e0

/* WARNING: Instruction at (ram,0x0081e220) overlaps instruction at (ram,0x0081e21c)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0081e1f0) */

ulonglong FUN_0081e1e0(undefined4 param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined3 uVar9;
  undefined4 extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined2 in_SS;
  undefined8 uVar10;
  undefined4 unaff_retaddr;
  undefined4 uStackY_18;
  char *pcVar8;
  
  FUN_0081e1f3();
  iVar4 = FUN_0082a00d(unaff_ESI);
  iVar5 = FUN_0082a00d(unaff_EBP + 8);
  iVar4 = iVar4 / 0x200;
  LOCK();
  UNLOCK();
  iVar6 = (iVar5 % 0x200) / 0x20;
  iVar7 = FUN_0082a00d(unaff_EBP + 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
                    /* WARNING: Call to offcut address within same function */
  uVar10 = func_0x0081e341(*(undefined4 *)(unaff_EBP + 0x3c),s__02d__02d__04d_00c6f344,iVar7 % 0x20,
                           iVar6,iVar4);
  pcVar8 = (char *)CONCAT22((short)((uint)extraout_ECX >> 0x10),CONCAT11(0x3f,(char)extraout_ECX));
  if (!SBORROW4(unaff_EBX,1)) {
    piVar1 = (int *)((int)&PTR_DAT_00472404 +
                    CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)param_2));
    *piVar1 = (int)(param_2 + *piVar1);
    *param_2 = *param_2 + (char)param_2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44(unaff_retaddr,param_2);
  }
  *pcVar8 = *pcVar8 + (char)((uint)(unaff_EBX + -1) >> 8);
  uStackY_18 = (int *)CONCAT22(0x81,in_SS);
  out(0x81,(char)uVar10);
  uVar9 = (undefined3)((ulonglong)uVar10 >> 8);
  cVar3 = (char)uVar10 + '$';
  pcVar8 = (char *)CONCAT31(uVar9,cVar3);
  *pcVar8 = *pcVar8 + cVar3;
  *(char *)(iVar5 + -0x78acdbe4) = *(char *)(iVar5 + -0x78acdbe4) + cVar3;
  *uStackY_18 = *uStackY_18 + -0x43;
  uStackY_18[-1] = *uStackY_18;
  LOCK();
  piVar1 = (int *)uStackY_18[-1];
  uStackY_18[-1] = (int)((ulonglong)uVar10 >> 0x20);
  UNLOCK();
  LOCK();
  uVar2 = uStackY_18[-1];
  uStackY_18[-1] = *piVar1 + 0x1477;
  UNLOCK();
  *uStackY_18 = 0x460004c2;
  uStackY_18[-2] = 0x200;
  return CONCAT44(uVar2,CONCAT31(uVar9,cVar3)) & 0xffffffffffffff04;
}

