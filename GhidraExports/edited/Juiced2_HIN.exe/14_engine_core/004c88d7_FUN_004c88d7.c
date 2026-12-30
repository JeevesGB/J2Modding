// FUN_004c88d7 at 004c88d7

undefined4 FUN_004c88d7(int param_1)

{
  int unaff_ESI;
  undefined4 local_c;
  int iVar1;
  
  local_c = 0x32;
  iVar1 = unaff_ESI;
  do {
    FUN_00460c3b(iVar1);
    iVar1 = iVar1 + 0x84;
    local_c = local_c + -1;
  } while (local_c != 0);
  *(uint *)(unaff_ESI + 0x19cc) =
       *(uint *)(unaff_ESI + 0x19cc) ^
       (*(uint *)(unaff_ESI + 0x19cc) ^ *(uint *)(param_1 + 0x19cc)) & 2;
  *(uint *)(unaff_ESI + 0x19cc) =
       (*(uint *)(param_1 + 0x19cc) ^ *(uint *)(unaff_ESI + 0x19cc)) & 1 ^
       *(uint *)(unaff_ESI + 0x19cc);
  *(undefined4 *)(unaff_ESI + 0x19c8) = *(undefined4 *)(param_1 + 0x19c8);
  *(undefined4 *)(unaff_ESI + 0x19f0) = *(undefined4 *)(param_1 + 0x19f0);
  _strncpy((char *)(unaff_ESI + 0x19d0),(char *)(param_1 + 0x19d0),0x20);
  *(undefined1 *)(unaff_ESI + 0x19ef) = 0;
  return 1;
}

