// FUN_008ecc9a at 008ecc9a

void __thiscall FUN_008ecc9a(int *param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  if (param_2 == (ushort *)0x0) {
    param_2 = &DAT_00402c3c;
  }
  if (param_3 == (ushort *)0x0) {
    param_3 = &DAT_00402c3c;
  }
  puVar5 = param_2;
  do {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar1 != 0);
  uVar3 = (int)puVar5 - (int)(param_2 + 1) >> 1;
  puVar5 = param_3;
  do {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar1 != 0);
  uVar4 = (int)puVar5 - (int)(param_3 + 1) >> 1;
  lVar2 = (ulonglong)(uVar3 + 1) * 2;
  puVar5 = (ushort *)FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  *param_1 = (int)puVar5;
  if (puVar5 != (ushort *)0x0) {
    StringCchCopyNW(puVar5,uVar3 + 1,param_2,uVar3);
    *(undefined2 *)(*param_1 + uVar3 * 2) = 0;
  }
  lVar2 = (ulonglong)(uVar4 + 1) * 2;
  puVar5 = (ushort *)FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  param_1[1] = (int)puVar5;
  if (puVar5 != (ushort *)0x0) {
    StringCchCopyNW(puVar5,uVar4 + 1,param_3,uVar4);
    *(undefined2 *)(param_1[1] + uVar4 * 2) = 0;
  }
  return;
}

