// FUN_0070a156 at 0070a156

/* WARNING: Instruction at (ram,0x0070a1cc) overlaps instruction at (ram,0x0070a1c8)
    */
/* WARNING: Removing unreachable block (ram,0x0070a17c) */

undefined8 __fastcall FUN_0070a156(undefined4 param_1,int param_2)

{
  uint in_EAX;
  char *pcVar1;
  int in_stack_00000010;
  uint in_stack_00000014;
  
  pcVar1 = (char *)(in_EAX & 0xffffff1c);
  *(int *)(pcVar1 + 0x5c8190f8) = *(int *)(pcVar1 + 0x5c8190f8) + param_2;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  if (*pcVar1 != '\0') {
    in_stack_00000014 = in_EAX & 0xffffff04;
    in_stack_00000010 = param_2;
  }
  LOCK();
  UNLOCK();
  return CONCAT44(in_stack_00000010,in_stack_00000014);
}

