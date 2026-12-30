// FUN_0056e9a0 at 0056e9a0

void FUN_0056e9a0(int param_1)

{
  int iVar1;
  int unaff_ESI;
  
  if (0x7ffff < (uint)(*(int *)(unaff_ESI + 0x10) + param_1 + 0x10)) {
    while( true ) {
      iVar1 = *(int *)(unaff_ESI + 0xc);
      if ((*(uint *)(iVar1 + 0x8000c) <= *(uint *)(unaff_ESI + 0x10)) &&
         (*(uint *)(iVar1 + 0x8000c) != 0)) break;
      WaitForSingleObject(*(HANDLE *)(*(int *)(iVar1 + 0x8001c) + 4),0xffffffff);
    }
    *(undefined4 *)(iVar1 + 8 + *(int *)(unaff_ESI + 0x10)) = 0xffffffff;
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
  }
  if (*(uint *)(unaff_ESI + 0x10) < *(uint *)(*(int *)(unaff_ESI + 0xc) + 0x8000c)) {
    do {
      if ((uint)(*(int *)(unaff_ESI + 0x10) + param_1 + 0x10) <
          *(uint *)(*(int *)(unaff_ESI + 0xc) + 0x8000c)) {
        return;
      }
      WaitForSingleObject(*(HANDLE *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x8001c) + 4),0xffffffff)
      ;
    } while (*(uint *)(unaff_ESI + 0x10) < *(uint *)(*(int *)(unaff_ESI + 0xc) + 0x8000c));
  }
  return;
}

