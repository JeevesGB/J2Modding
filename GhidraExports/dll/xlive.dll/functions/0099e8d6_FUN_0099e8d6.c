// FUN_0099e8d6 at 0099e8d6

undefined4 FUN_0099e8d6(undefined4 param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  size_t _Size;
  byte *pbVar3;
  byte bVar4;
  
  pbVar3 = (byte *)FUN_0099e818(param_1);
  if (pbVar3 == (byte *)0x0) {
    return 0x80070490;
  }
  if ((*pbVar3 & 1) != 0) {
    *param_2 = 0;
    return 1;
  }
  bVar4 = (byte)((uint)param_1 >> 0x1c);
  pbVar1 = (byte *)(param_3 + 8);
  *pbVar1 = bVar4;
  if (bVar4 == 0) {
    return 0;
  }
  if (3 < bVar4) {
    if (bVar4 == 4) {
LAB_0099e94c:
      if (*(int *)(param_3 + 0x14) == 0) {
        return 0x80070057;
      }
      if ((bVar4 == 4) && (*(uint *)(param_3 + 0x10) < 2)) {
        *param_2 = *(int *)(pbVar3 + 0x18) + 0x18;
      }
      else {
        uVar2 = *(uint *)(pbVar3 + 0x18);
        if (uVar2 <= *(uint *)(param_3 + 0x10)) {
          *param_2 = uVar2 + 0x18;
          _Size = *(size_t *)(pbVar3 + 0x18);
          *(size_t *)(param_3 + 0x10) = _Size;
          memcpy(*(void **)(param_3 + 0x14),*(void **)(pbVar3 + 0x1c),_Size);
          if (*pbVar1 != 4) {
            return 0;
          }
          *(undefined2 *)(*(int *)(param_3 + 0x14) + -2 + (*(uint *)(param_3 + 0x10) & 0xfffffffe))
               = 0;
          return 0;
        }
        *param_2 = uVar2 + 0x18;
      }
      return 0x8007007a;
    }
    if (bVar4 != 5) {
      if (bVar4 == 6) goto LAB_0099e94c;
      if ((bVar4 != 7) && (bVar4 != 0xff)) {
        return 0;
      }
    }
  }
  *param_2 = 0x18;
  *(undefined4 *)pbVar1 = *(undefined4 *)(pbVar3 + 0x10);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(pbVar3 + 0x14);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(pbVar3 + 0x18);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar3 + 0x1c);
  return 0;
}

