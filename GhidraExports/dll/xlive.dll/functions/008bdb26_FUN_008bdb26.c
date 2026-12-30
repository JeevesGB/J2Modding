// FUN_008bdb26 at 008bdb26

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_008bdb26(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  char extraout_DH;
  char cVar4;
  
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_3 + 4);
  uVar1 = *(uint *)(param_3 + 8);
  *(uint *)(param_1 + 0x25c) = uVar1;
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_3 + 0xc);
  if (((param_2 & 2) != 0) && (cVar4 = '\0', (uVar1 & 0x100000) != 0)) {
    uVar2 = FUN_009484d8();
    piVar3 = (int *)CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar2 + extraout_DH + cVar4);
    *piVar3 = *piVar3 + (int)piVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_00509174(1,0,1,4);
                    /* WARNING: Subroutine does not return */
  FUN_008e7b19();
}

