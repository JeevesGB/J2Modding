// FUN_009c97c6 at 009c97c6

undefined4 FUN_009c97c6(int param_1,uint param_2,longlong *param_3)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint local_8;
  
  lVar7 = 0;
  local_8 = 0;
  lVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *(ushort *)(param_1 + local_8 * 2);
      if ((ushort)(uVar1 - 0x30) < 10) {
        lVar7 = __allmul(lVar7,0x10,0);
        lVar7 = lVar7 + (int)(uVar1 - 0x30);
      }
      else {
        if ((ushort)(uVar1 - 0x41) < 6) {
          uVar3 = uVar1 - 0x41;
          uVar8 = __allmul(lVar7,0x10,0);
          iVar4 = (int)((ulonglong)uVar8 >> 0x20);
          bVar6 = CARRY4(uVar3,(uint)uVar8);
          uVar5 = uVar3 + (uint)uVar8;
        }
        else {
          if (5 < (ushort)(uVar1 - 0x61)) {
            return 0x80070057;
          }
          uVar3 = uVar1 - 0x61;
          uVar8 = __allmul(lVar7,0x10,0);
          iVar4 = (int)((ulonglong)uVar8 >> 0x20);
          bVar6 = CARRY4(uVar3,(uint)uVar8);
          uVar5 = uVar3 + (uint)uVar8;
        }
        lVar7 = CONCAT44(((int)uVar3 >> 0x1f) + iVar4 + (uint)bVar6 + (uint)(0xfffffff5 < uVar5),
                         uVar5 + 10);
      }
      local_8 = local_8 + 1;
      lVar2 = lVar7;
    } while (local_8 < param_2);
  }
  *param_3 = lVar2;
  return 0;
}

