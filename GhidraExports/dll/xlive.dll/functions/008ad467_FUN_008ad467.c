// FUN_008ad467 at 008ad467

void __thiscall FUN_008ad467(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 0xf4),
                       (&PTR_u_HideGameRating_Default_0044be30)[(uint)(param_2 == 0) * 2 + 1],
                       &local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 0xf4),
                         (&PTR_u_HideGameRating_Default_0044be30)[(uint)(param_2 == 0) * 2 + 2],
                         &local_c);
    if (((-1 < iVar1) && (-1 < local_8)) && (-1 < local_c)) {
      FUN_00939b2b(*(undefined4 *)(param_1 + 0xf4),local_8,local_8,local_c,0,1);
    }
  }
  return;
}

