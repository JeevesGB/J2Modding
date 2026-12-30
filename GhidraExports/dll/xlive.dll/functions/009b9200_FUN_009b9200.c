// FUN_009b9200 at 009b9200

void __thiscall FUN_009b9200(int param_1,short param_2)

{
  byte *pbVar1;
  ushort uVar2;
  
  if (0 < (short)(param_2 - *(short *)(param_1 + 0x24))) {
    *(short *)(param_1 + 0x22) = param_2;
    if ((*(ushort *)(param_1 + 0x26) & 1) == 0) {
      uVar2 = 0;
      *(short *)(param_1 + 0x20) = param_2;
      *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x26) | 1;
    }
    else {
      uVar2 = param_2 - *(short *)(param_1 + 0x20);
    }
    pbVar1 = (byte *)(param_1 + (uint)(uVar2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar2 & 7);
  }
  return;
}

