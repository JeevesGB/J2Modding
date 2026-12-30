// FUN_008cc2c0 at 008cc2c0

/* WARNING: Instruction at (ram,0x008cc30d) overlaps instruction at (ram,0x008cc30c)
    */
/* WARNING: Removing unreachable block (ram,0x008cc305) */
/* WARNING: Removing unreachable block (ram,0x008cc30e) */
/* WARNING: Removing unreachable block (ram,0x008cc30d) */

int __fastcall FUN_008cc2c0(undefined4 param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_EBP;
  byte in_TF;
  undefined1 local_11;
  undefined2 uStack_10;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined2 local_c;
  undefined1 uStack_a;
  
  local_c = (undefined2)param_1;
  uStack_a = (undefined1)((uint)param_1 >> 0x10);
  uStack_10 = (undefined2)in_EAX;
  uStack_e = (undefined1)((uint)in_EAX >> 0x10);
  uStack_d = (undefined1)((uint)in_EAX >> 0x18);
  iVar3 = CONCAT13(uStack_a,CONCAT21(local_c,uStack_d));
  if (&stack0x00000000 == &DAT_00000001) {
    iVar2 = (**(code **)(**(int **)(iVar3 + 0x28) + 4))();
    iVar3 = (**(code **)(*(int *)(iVar3 + 0x1c) + 4))();
    LOCK();
    UNLOCK();
    return iVar3 + iVar2;
  }
  if ((in_TF & 1) != 0) {
    iVar3 = 0x7be;
  }
  bVar1 = (byte)iVar3 & 0x1f;
  *(uint *)(unaff_EBP + -0x7fa7a7b0) =
       *(uint *)(unaff_EBP + -0x7fa7a7b0) << bVar1 | (uint)UNRECOVERED_JUMPTABLE >> 0x20 - bVar1;
  if ((0x88d0cf7b < (CONCAT13(uStack_e,CONCAT21(uStack_10,local_11)) & 0xffffff1c)) < 0x32fcd) {
                    /* WARNING: Could not recover jumptable at 0x008cc403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*UNRECOVERED_JUMPTABLE)();
    return iVar3;
  }
  iVar2 = (**(code **)(**(int **)(iVar3 + 0x28) + 4))();
  iVar3 = (**(code **)(*(int *)(iVar3 + 0x1c) + 4))();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return iVar3 + iVar2;
}

