// FUN_008fe42e at 008fe42e

int FUN_008fe42e(short param_1,short param_2)

{
  int iVar1;
  
  if ((param_1 == -0x17fd) && (param_2 == -0x17fd)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 2 - (uint)((ushort)(CONCAT11((char)param_1,(char)((ushort)param_1 >> 8)) - 1000U |
                               CONCAT11((char)param_2,(char)((ushort)param_2 >> 8)) - 1000U) < 0x100
                      );
  }
  return iVar1;
}

