// FUN_0095e785 at 0095e785

void __thiscall FUN_0095e785(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_3c [52];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 < *(uint *)(param_1 + 8)) && (param_2 != *(uint *)(param_1 + 0xc))) {
    uVar2 = 0xffffffff;
    if (1 < *(uint *)(param_1 + 8)) {
      if (param_2 == 0) {
        FUN_00959d82(local_3c,L"2To1End");
      }
      else {
        FUN_00959d82(local_3c,L"%uTo%uEnd",param_2,param_2 + 1);
      }
      uVar2 = FUN_00958a94(local_3c);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(uint *)(param_1 + 0xc) = param_2;
    FUN_0095e52d(uVar2,uVar2,param_3);
    if ((iVar1 != 0) && ((*(byte *)(param_1 + 4) & 0x20) == 0)) {
      FUN_00942c3e(iVar1,0);
    }
  }
  FUN_0045228a();
  return;
}

