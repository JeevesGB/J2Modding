// FUN_004817dd at 004817dd

void __fastcall FUN_004817dd(int param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18);
  iVar1 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100;
  *in_EAX = *(undefined4 *)(iVar1 + 8);
  in_EAX[1] = *(undefined4 *)(iVar1 + 0x18);
  in_EAX[2] = *(undefined4 *)(iVar1 + 0x28);
  return;
}

