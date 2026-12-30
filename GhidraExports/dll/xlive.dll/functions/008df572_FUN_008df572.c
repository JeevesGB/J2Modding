// FUN_008df572 at 008df572

void __thiscall FUN_008df572(int param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort local_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined4 local_ae;
  char local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(param_1 + 0x14);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = FUN_008dbbea(iVar2,&local_b4);
    if ((((-1 < iVar3) && (local_c == '\0')) && ((param_2 == 0xffff || (local_b4 == param_2)))) &&
       (iVar3 = FUN_008dbc1d(iVar2), -1 < iVar3)) {
      piVar1 = (int *)(param_1 + 0x1c + (uint)local_b4 * 4);
      *piVar1 = *piVar1 + -1;
      FUN_008df089(param_1,CONCAT22(uStack_b2,local_b4),CONCAT22(uStack_b0,uStack_b2),local_ae);
    }
  }
  FUN_0045228a();
  return;
}

