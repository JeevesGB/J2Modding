// FUN_004d782c at 004d782c

int FUN_004d782c(OLECHAR *param_1,undefined4 *param_2)

{
  BSTR pOVar1;
  
  pOVar1 = SysAllocString(param_1);
  *param_2 = pOVar1;
  return (-(uint)(pOVar1 != (BSTR)0x0) & 0x7ff8fff2) + 0x8007000e;
}

