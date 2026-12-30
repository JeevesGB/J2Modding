// FUN_00851c30 at 00851c30

int FUN_00851c30(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  _eh_vector_constructor_iterator_
            ((void *)(extraout_ECX + 4),0x78,0x100,FUN_00851b00,(_func_void_void_ptr *)&DAT_0083dc50
            );
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00850940(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00850940(0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00850940(0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

