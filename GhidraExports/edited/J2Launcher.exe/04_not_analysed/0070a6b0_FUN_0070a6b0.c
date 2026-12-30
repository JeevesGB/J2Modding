// FUN_0070a6b0 at 0070a6b0

/* WARNING: Instruction at (ram,0x0070a72d) overlaps instruction at (ram,0x0070a72b)
    */
/* WARNING: Removing unreachable block (ram,0x0070a710) */
/* WARNING: Removing unreachable block (ram,0x0070a6e1) */
/* WARNING: Removing unreachable block (ram,0x0070a72b) */
/* WARNING: Removing unreachable block (ram,0x0070a731) */

void __fastcall FUN_0070a6b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  char *unaff_EBX;
  byte in_TF;
  
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  *unaff_EBX = *unaff_EBX - (char)((uint)param_2 >> 8);
  *(byte *)(in_EAX + 0x18246c8b) = ~*(byte *)(in_EAX + 0x18246c8b);
                    /* WARNING (jumptable): Read-only address (ram,0x0070a680) is written */
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  *(undefined4 *)(param_1 + 0x282c) = param_3;
  LOCK();
  UNLOCK();
  return;
}

