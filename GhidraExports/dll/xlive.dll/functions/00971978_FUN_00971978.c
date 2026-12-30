// FUN_00971978 at 00971978

void __fastcall FUN_00971978(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_8;
  
  FUN_008edf4d(2,0,0);
  if (*(SOCKET *)(param_1 + 0x18) != 0xffffffff) {
    closesocket(*(SOCKET *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00973ec9();
    FUN_00974c57(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00970c75(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xe14);
  if (iVar2 != 0) {
    FUN_009710f6(iVar2);
    *(int *)(param_1 + 0xe14) = 0;
  }
  if (*(int *)(param_1 + 0xe18) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xe18) + 0x14);
    if (iVar2 != 0) {
      FUN_009b269f(iVar2);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xe18) + 0xc);
    if (iVar2 != 0) {
      FUN_009b269f(iVar2);
    }
    FUN_009b269f(*(undefined4 *)(param_1 + 0xe18));
    *(undefined4 *)(param_1 + 0xe18) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_009716f4(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 != 0) {
    FUN_009717bb(iVar2);
    *(int *)(param_1 + 0xc0) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_009b269f(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 != 0) {
    FUN_009b269f(iVar2);
    *(int *)(param_1 + 0xc4) = 0;
  }
  FUN_009704a0();
  FUN_008ee08b(2);
  local_8 = 0;
  if (*(int *)(param_1 + 0xb04) != 0) {
    puVar3 = (undefined4 *)(param_1 + 0xb08);
    do {
      FUN_009b269f(*puVar3);
      local_8 = local_8 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xb04));
  }
  *(undefined4 *)(param_1 + 0xb04) = 0;
  memset((void *)(param_1 + 0x834),0,0x2d0);
  iVar2 = *(int *)(param_1 + 0xb98);
  if (iVar2 != 0) {
    FUN_004fe7a5(iVar2);
    *(int *)(param_1 + 0xb98) = 0;
  }
  sVar1 = *(short *)(param_1 + 0x1394);
  if (sVar1 != 0) {
    FUN_008ee109(2,sVar1);
    *(short *)(param_1 + 0x1394) = 0;
  }
  *(undefined4 *)(param_1 + 0x1398) = 0;
  *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xffffffb6;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x139c) = 0;
  return;
}

