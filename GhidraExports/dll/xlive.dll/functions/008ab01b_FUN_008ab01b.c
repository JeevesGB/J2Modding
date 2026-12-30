// FUN_008ab01b at 008ab01b

void __thiscall
FUN_008ab01b(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int *local_20;
  uint local_1c;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar7 = 0;
  local_1c = 0;
  local_18[0] = param_2;
  local_18[1] = param_3;
  local_18[2] = param_4;
  local_18[3] = param_5;
  if (*(uint *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(param_1 + 0xc);
    local_20 = (int *)(iVar3 + 4);
    do {
      iVar2 = 4;
      bVar6 = true;
      piVar4 = local_20;
      piVar5 = local_18;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        if (param_6 <= *(int *)(iVar3 + 0x18)) {
          DVar1 = GetTickCount();
          *(DWORD *)(iVar3 + 0x14) = DVar1;
          iVar7 = iVar3;
        }
        break;
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + 7;
      iVar3 = iVar3 + 0x1c;
    } while (local_1c < *(uint *)(param_1 + 8));
  }
  FUN_0045228a(iVar7);
  return;
}

