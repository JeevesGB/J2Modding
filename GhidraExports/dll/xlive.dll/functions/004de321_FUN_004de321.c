// FUN_004de321 at 004de321

undefined4 __thiscall FUN_004de321(int param_1,int param_2,ushort param_3)

{
  ulonglong uVar1;
  short sVar2;
  
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  *(ushort *)(param_1 + 0x40) =
       *(ushort *)(param_1 + 0x40) ^ (*(ushort *)(param_1 + 0x40) ^ param_3) & 0xf;
  *(short *)(param_1 + 0x44) =
       (short)((ulonglong)*(ushort *)(param_2 + 2) %
              (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x42));
  sVar2 = (short)((ulonglong)*(ushort *)(param_2 + 2) %
                 (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x46));
  *(short *)(param_1 + 0x48) = sVar2;
  uVar1 = (ulonglong)(ushort)(sVar2 + 1);
  *(short *)(param_1 + 0x48) =
       (short)(uVar1 % (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x46));
  return (int)(uVar1 / (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x46));
}

