// FUN_0041411b at 0041411b

undefined5 __fastcall FUN_0041411b(char *param_1,char param_2)

{
  int *in_EAX;
  char *pcVar1;
  int unaff_EBP;
  int unaff_ESI;
  
  pcVar1 = (char *)(*in_EAX * 0x7d32b5);
  *(char *)(unaff_ESI + 1) = *(char *)(unaff_ESI + 1) + (char)pcVar1;
  *(char *)(unaff_EBP + 0x33007f5e) = *(char *)(unaff_EBP + 0x33007f5e) + (char)((uint)pcVar1 >> 8);
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  return CONCAT14(param_2 + (char)param_1,CONCAT31((int3)((uint)pcVar1 >> 8),(char)pcVar1 - *pcVar1)
                 );
}

