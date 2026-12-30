// FUN_00937f06 at 00937f06

undefined4 __thiscall FUN_00937f06(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar2 = *(ushort **)(param_1 + 4);
  puVar4 = param_2;
  if (puVar2 != (ushort *)0x0) {
    if (param_2 == (ushort *)0x0) goto LAB_00937f5c;
    do {
      uVar1 = *puVar2;
      bVar5 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
LAB_00937f52:
        puVar4 = (ushort *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
        goto joined_r0x00937f5a;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar5 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto LAB_00937f52;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    puVar4 = (ushort *)0x0;
  }
joined_r0x00937f5a:
  if (puVar4 == (ushort *)0x0) {
    return 0;
  }
LAB_00937f5c:
  *(undefined1 *)(param_1 + 0xc) = 1;
  FUN_00957c01();
  uVar3 = FUN_0093ebe7((undefined4 *)(param_1 + 4),param_2);
  return uVar3;
}

