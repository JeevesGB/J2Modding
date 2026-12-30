// FUN_009c247d at 009c247d

void __fastcall FUN_009c247d(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_009c396c(&stack0x00000004);
  if ((-1 < (int)((-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e)) &&
     (*(int *)(param_1 + 0x18) == 0)) {
    iVar1 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
    *(uint *)(param_1 + 0x18) = (uint)(-1 < iVar1);
  }
  return;
}

