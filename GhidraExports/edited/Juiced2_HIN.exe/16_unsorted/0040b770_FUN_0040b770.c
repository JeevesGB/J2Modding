// FUN_0040b770 at 0040b770

void FUN_0040b770(void)

{
  int *piVar1;
  size_t _Size;
  int unaff_ESI;
  
  piVar1 = (int *)(**(code **)(**(int **)(unaff_ESI + 8) + 0xf8))(0);
  _Size = (**(code **)(*piVar1 + 0x38))();
  _memset(*(void **)(unaff_ESI + 0x9c),0,_Size);
  return;
}

