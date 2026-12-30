// FUN_00674840 at 00674840

void FUN_00674840(int param_1,int param_2)

{
  int unaff_EDI;
  
  FUN_00675d40((&PTR_DAT_00768748)[unaff_EDI]);
  *(int *)(param_1 + 4 + unaff_EDI * 4) = param_2 + 1;
  return;
}

