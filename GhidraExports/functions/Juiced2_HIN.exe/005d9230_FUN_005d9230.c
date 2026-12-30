// FUN_005d9230 at 005d9230

void FUN_005d9230(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  void *unaff_retaddr;
  
  iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 4))(*(undefined4 *)(unaff_ESI + 4));
  _memcpy(*(void **)(*(int *)(unaff_ESI + 0xc) + unaff_EDI * 4),unaff_retaddr,
          *(size_t *)(&DAT_0076b084 + *(int *)(*(int *)(iVar1 + 0x10) + 4 + unaff_EDI * 0x10) * 4));
  return;
}

