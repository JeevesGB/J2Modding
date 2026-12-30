// FUN_004de7b3 at 004de7b3

undefined4 __thiscall FUN_004de7b3(int param_1,int param_2,undefined4 param_3,undefined2 *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ulonglong uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_004de321(param_2,param_3);
    *param_4 = 0;
    uVar6 = 0;
  }
  else {
    FUN_004de37f(param_1 + 0x42,param_2,&local_8,&local_c);
    if (local_8 == 1) {
      FUN_0044fc25();
      uVar6 = 0x8000ffff;
    }
    else {
      puVar1 = (ushort *)(param_1 + 0x46);
      FUN_004de37f(puVar1,param_2,&local_10,&local_8);
      if (local_10 == 1) {
        uVar3 = (ulonglong)((uint)*(ushort *)(param_1 + 0x2a) + (local_c & 0xffff)) % 100;
        if (*(int *)((int)uVar3 * 0xc + 4 + *(int *)(param_1 + 0x24)) != 0) {
          FUN_0044fc25();
          return 0x80004004;
        }
        *param_4 = (short)uVar3;
        FUN_0044fc25();
      }
      else {
        if ((ushort)local_8 < (ushort)(100 - *(ushort *)(param_1 + 0x28))) {
          local_10 = ((uint)*(ushort *)(param_1 + 0x2a) + (uint)*(ushort *)(param_1 + 0x28)) % 100;
          uVar4 = 0;
          local_c = local_10;
          if ((ushort)local_8 != 0) {
            do {
              iVar5 = (local_c % 100) * 0xc;
              *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x24)) = 1;
              puVar2 = (ushort *)(iVar5 + 8 + *(int *)(param_1 + 0x24));
              puVar2[1] = (ushort)((ulonglong)(ushort)(*(short *)(param_1 + 0x48) + uVar4) %
                                  (ulonglong)(longlong)(int)(uint)*puVar2);
              *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
              FUN_0044fc25();
              uVar4 = uVar4 + 1;
              local_c = local_c + 1;
            } while (uVar4 < (ushort)local_8);
          }
          *param_4 = (short)(((local_10 & 0xffff) + (local_8 & 0xffff)) % 100);
          sVar7 = (short)((ulonglong)*(ushort *)(param_2 + 2) %
                         (ulonglong)(longlong)(int)(uint)*puVar1);
          *(short *)(param_1 + 0x48) = sVar7;
          *(short *)(param_1 + 0x48) =
               (short)((ulonglong)(ushort)(sVar7 + 1) % (ulonglong)(longlong)(int)(uint)*puVar1);
          return 0;
        }
        FUN_004de61e();
        FUN_004de321(param_2,param_3);
        *param_4 = 0;
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}

