// FUN_0088f22b at 0088f22b

/* WARNING: Instruction at (ram,0x0088f320) overlaps instruction at (ram,0x0088f31f)
    */
/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_0088f22b(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  char extraout_DH;
  int unaff_EBX;
  char cVar4;
  
  iVar2 = FUN_00878f46(*(undefined4 *)(param_1 + 0x410),(undefined4 *)(param_1 + 0x41c));
  if (iVar2 < 0) {
    return;
  }
  cVar4 = param_2 == (int *)0x0;
  if (!(bool)cVar4) {
    piVar1 = (int *)*param_2;
    cVar4 = piVar1 == (int *)0x0;
    if (!(bool)cVar4) {
      param_2 = piVar1;
      iVar2 = FUN_0093e61e(piVar1,&param_2);
      if (iVar2 < 0) {
        return;
      }
      piVar1 = *(int **)(param_1 + 0x41c);
      (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
      goto LAB_0088f284;
    }
  }
  uVar3 = FUN_004d3732();
  if (extraout_ECX + -1 != 0 && cVar4 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = *(int *)(CONCAT31((int3)((uint)uVar3 >> 8),
                            (char)uVar3 + (char)((uint)uVar3 >> 8) + extraout_DH) + -0x7fb0497c) *
          -0x5f;
  *(char *)(unaff_EBX + 0x3f8b5840) = *(char *)(unaff_EBX + 0x3f8b5840) + (char)(extraout_ECX + -1);
  (**(code **)(*(int *)(param_1 + 0x420) + 8))
            ((int *)(param_1 + 0x420),
             CONCAT22((short)((uint)iVar2 >> 0x10),CONCAT11(0x99,(char)iVar2)));
LAB_0088f284:
                    /* WARNING: Subroutine does not return */
  FUN_0090bb64();
}

