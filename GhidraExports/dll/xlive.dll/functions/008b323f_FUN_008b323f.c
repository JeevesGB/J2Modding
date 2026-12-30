// FUN_008b323f at 008b323f

int __fastcall FUN_008b323f(int param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_c;
  uint local_8;
  
  _Dst = (void *)(param_1 + 0x84);
  local_c = 0;
  memset(_Dst,0,0x34);
  local_8 = 0;
  puVar3 = (undefined4 *)(param_1 + 0xcc);
  do {
    if (4 < local_8) break;
    iVar1 = FUN_0088f1f8(*puVar3);
    if (iVar1 != 0) {
      local_c = _StringCchCatA_12(_Dst,0x1a,iVar1);
    }
    local_8 = local_8 + 1;
    puVar3 = puVar3 + 1;
  } while (-1 < local_c);
  iVar1 = FUN_009cf47d(_Dst);
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 8) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x830);
    uVar2 = FUN_008a362d(0x178);
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc) = uVar2;
    uVar2 = FUN_008a362d(0x177);
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10) = uVar2;
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x14) = 1;
    iVar1 = *(int *)(param_1 + 0xbc);
    uVar4 = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    uVar2 = FUN_008a362d(0x126);
    FUN_009c9f7a(uVar2,uVar4);
    uVar4 = 0;
    uVar2 = FUN_008a362d(0x125);
    FUN_009c9f7a(uVar2,uVar4);
    FUN_009ca065();
    *(undefined4 *)(param_1 + 0xb8) = 2;
  }
  else {
    FUN_008b292b(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x830),_Dst);
    FUN_009c3acd(param_1 + 0x1c);
  }
  return local_c;
}

