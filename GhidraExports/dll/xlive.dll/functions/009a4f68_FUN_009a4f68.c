// FUN_009a4f68 at 009a4f68

int FUN_009a4f68(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 4));
  *param_1 = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}

