// FUN_009afab1 at 009afab1

undefined4 __thiscall
FUN_009afab1(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (9 < param_4) {
    iVar4 = param_4 - 10;
    iVar2 = FUN_009af421(*(undefined4 *)(param_3 + 2));
    if (((iVar2 != 0) && (iVar2 != *(int *)(param_1 + 8))) &&
       (iVar3 = FUN_009af8c6(iVar2), iVar3 != 0)) {
      uVar5 = *(uint *)(param_3 + 6);
      uVar5 = (uVar5 << 0x10 | uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 |
              (uint)*(byte *)(param_3 + 9);
      if (uVar5 != 0) {
        cVar1 = *(char *)(param_3 + 1);
        if (cVar1 == '\x01') {
          if (iVar4 != 0x26) {
            return 0x807a100a;
          }
        }
        else {
          if (cVar1 != '\x02') {
            return 0x807a100a;
          }
          if (iVar4 != 8) {
            return 0x807a100a;
          }
        }
        iVar4 = FUN_009b6c2f(uVar5,iVar2,cVar1,param_3 + 10,iVar4,param_5);
        if (iVar4 == 0) {
          return 0;
        }
      }
    }
  }
  return 0x807a100a;
}

