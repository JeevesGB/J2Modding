// FUN_009b934b at 009b934b

bool __thiscall FUN_009b934b(int param_1,short *param_2)

{
  bool bVar1;
  undefined2 local_12;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009ba411(param_2);
  if (local_c == 2) {
    FUN_009ba539(local_8,local_12);
    bVar1 = (ushort)(*param_2 << 8 | (ushort)*(byte *)((int)param_2 + 1)) ==
            *(ushort *)(param_1 + 0x4a);
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

