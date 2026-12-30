// FUN_006a976e at 006a976e

void __thiscall FUN_006a976e(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 *local_8;
  
  this_00 = param_1;
  iVar1 = param_1[5];
  if (iVar1 == 0x11) {
    local_8 = _malloc(0x10);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
    }
    if (local_8 != (undefined4 *)0x0) {
      FUN_006acc9a(param_1,local_8);
      param_1 = _malloc(0x10);
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      else {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
      }
      if (param_1 != (undefined4 *)0x0) {
        FUN_006accfa(this_00,param_1);
        FUN_006adc88(param_1);
        FUN_006ab04c(DAT_00796c74,local_8);
        if (this_00[0x1f] != 0) {
          *(uint *)((int)DAT_00796c74 + 100) = (uint)*(byte *)(this_00 + 0x1e) * 60000;
          *(undefined4 *)((int)DAT_00796c74 + 0x68) = 0;
        }
        *(undefined4 *)((int)this + 0x8c) = this_00[0x1a];
        *(undefined4 *)((int)this + 0x90) = this_00[0x1b];
        uVar4 = FUN_006ac6f3();
        *(undefined8 *)((int)this + 0x94) = uVar4;
        lVar5 = FUN_006ac6ff((int)this + 0x78);
        uVar3 = (undefined4)((ulonglong)lVar5 >> 0x20);
        *(int *)((int)this + 0xd4) = (int)lVar5;
        *(int *)((int)this + 0xdc) = (int)lVar5;
        *(undefined4 *)((int)this + 0xd8) = uVar3;
        *(undefined4 *)((int)this + 0xe0) = uVar3;
        if (this_00[0x1d] != 0) {
          *(uint *)((int)this + 0xcc) = (uint)*(byte *)((int)this_00 + 0x72) * 60000;
          *(undefined4 *)((int)this + 0xd0) = 0;
        }
        *(ushort *)((int)this + 0xb0) = *(ushort *)((int)this + 0xb0) | *(ushort *)(this_00 + 0x1c);
        if ((*(ushort *)((int)this + 0xb0) & 1) != 0) {
          *(undefined4 *)((int)this + 0x10) = 6;
          return;
        }
        if ((*(ushort *)((int)this + 0xb0) & 4) != 0) {
          *(undefined4 *)(DAT_00796ba0 + 0xcc) = 0;
          *(undefined4 *)(DAT_00796ba0 + 0xd0) = 0;
        }
        *(undefined4 *)((int)this + 0x10) = 10;
        goto LAB_006a993d;
      }
    }
    FUN_006ace6a(this,this_00);
    *(undefined4 *)(DAT_00796ba0 + 0x10) = 0;
    FUN_006a9f13(DAT_00796ba0,-99);
  }
  else {
    if (iVar1 == 0x23) {
      DAT_00796bd8 = param_1[0x12];
      DAT_00796bd4 = param_1[0x13];
      *(undefined4 *)((int)this + 0x10) = 0xd;
      FUN_006aba5c();
    }
    else if (iVar1 == 0x73) {
      DAT_00796bd4 = 0;
      if (*(int *)((int)this + 0x10) == 0xb) {
        FUN_006a94f9();
      }
      else if (*(int *)((int)this + 0x10) == 0xc) {
        puVar2 = (undefined4 *)FUN_006aba5c();
        FUN_006a95c0((char *)*puVar2);
      }
    }
LAB_006a993d:
    FUN_006ace6a(this,this_00);
  }
  return;
}

