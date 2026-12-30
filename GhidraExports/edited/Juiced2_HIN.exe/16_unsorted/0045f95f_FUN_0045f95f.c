// FUN_0045f95f at 0045f95f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045f95f(void *this,int param_1,int param_2)

{
  undefined *puVar1;
  int in_EAX;
  float local_10 [2];
  float local_8;
  
  FUN_005d3e30(param_1,(int *)((int)this + 4),(float *)(in_EAX + 4));
  FUN_005d3e30(param_1,this,(undefined4 *)(in_EAX + 0x1c));
  FUN_005d3e30(param_1,(int *)((int)this + 0x14),(undefined4 *)(in_EAX + 0x10));
  FUN_005d3fd0(param_1,(int *)((int)this + 8),*(undefined4 *)(in_EAX + 0x28));
  FUN_005d3fd0(param_1,(int *)((int)this + 0x18),*(undefined4 *)(in_EAX + 0x34));
  FUN_005d3fd0(param_1,(int *)((int)this + 0x20),*(undefined4 *)(in_EAX + 0x3c));
  FUN_005d3fd0(param_1,(int *)((int)this + 0x1c),*(undefined4 *)(in_EAX + 0x38));
  FUN_005d3fd0(param_1,(int *)((int)this + 0xc),*(undefined4 *)(in_EAX + 0x2c));
  FUN_005d3fd0(param_1,(int *)((int)this + 0x10),*(undefined4 *)(in_EAX + 0x30));
  FUN_005d3fd0(param_1,(int *)((int)this + 0x24),*(undefined4 *)(in_EAX + 0x40));
  FUN_005d3fd0(param_1,(int *)((int)this + 0x28),*(undefined4 *)(in_EAX + 0x44));
  FUN_0040805f((float *)(in_EAX + 4),local_10);
  if ((DAT_007dec90 & 1) == 0) {
    DAT_007dec90 = DAT_007dec90 | 1;
    _DAT_007dec60 = 0x3ee66666;
    _DAT_007dec64 = 0x3ee66666;
    _DAT_007dec68 = 0x3ee66666;
    _DAT_007dec6c = 0x3ee66666;
    _DAT_007dec70 = 0x3ee66666;
    _DAT_007dec74 = 0x3ee66666;
    _DAT_007dec78 = 0x3ecccccd;
    _DAT_007dec7c = 0x3ecccccd;
    _DAT_007dec80 = 0x3ecccccd;
    _DAT_007dec84 = 0x3ee66666;
    _DAT_007dec88 = 0x3ee66666;
    _DAT_007dec8c = 0x3ee66666;
  }
  if ((DAT_007dec90 & 2) == 0) {
    DAT_007dec90 = DAT_007dec90 | 2;
    _DAT_007dec30 = 0x3e4ccccd;
    _DAT_007dec34 = 0x3e4ccccd;
    _DAT_007dec38 = 0x3e4ccccd;
    _DAT_007dec3c = 0x3e4ccccd;
    _DAT_007dec40 = 0x3e4ccccd;
    _DAT_007dec44 = 0x3e4ccccd;
    _DAT_007dec48 = 0x3f333333;
    _DAT_007dec4c = 0x3f333333;
    _DAT_007dec50 = 0x3f333333;
    _DAT_007dec54 = 0x3e4ccccd;
    _DAT_007dec58 = 0x3e4ccccd;
    _DAT_007dec5c = 0x3e4ccccd;
  }
  if ((DAT_007dec90 & 4) == 0) {
    DAT_007dec90 = DAT_007dec90 | 4;
    _DAT_007dec00 = DAT_0078b7c4;
    _DAT_007dec04 = DAT_0078b7c4;
    _DAT_007dec08 = DAT_0078b7c4;
    _DAT_007dec0c = DAT_0078b7c4;
    _DAT_007dec10 = DAT_0078b7c4;
    _DAT_007dec14 = DAT_0078b7c4;
    _DAT_007dec18 = 0x3dcccccd;
    _DAT_007dec1c = 0x3dcccccd;
    _DAT_007dec20 = 0x3dcccccd;
    _DAT_007dec24 = DAT_0078b7c4;
    _DAT_007dec28 = DAT_0078b7c4;
    _DAT_007dec2c = DAT_0078b7c4;
  }
  if ((DAT_007dec90 & 8) == 0) {
    DAT_007dec90 = DAT_007dec90 | 8;
    _DAT_007debd0 = 0x3e99999a;
    _DAT_007debd4 = 0x3e99999a;
    _DAT_007debd8 = 0x3e99999a;
    _DAT_007debdc = 0x3e99999a;
    _DAT_007debe0 = 0x3e99999a;
    _DAT_007debe4 = 0x3e99999a;
    _DAT_007debe8 = 0x3ecccccd;
    _DAT_007debec = 0x3ecccccd;
    _DAT_007debf0 = 0x3ecccccd;
    _DAT_007debf4 = 0x3e99999a;
    _DAT_007debf8 = 0x3e99999a;
    _DAT_007debfc = 0x3e99999a;
  }
  puVar1 = &DAT_007dec00;
  if (local_8 <= 0.5) {
    puVar1 = &DAT_007dec60;
  }
  FUN_005d3e30(param_1,(int *)((int)this + 0x30),(undefined4 *)(puVar1 + param_2 * 0xc));
  puVar1 = &DAT_007debd0;
  if (local_8 <= 0.5) {
    puVar1 = &DAT_007dec30;
  }
  FUN_005d3e30(param_1,(int *)((int)this + 0x2c),(undefined4 *)(puVar1 + param_2 * 0xc));
  return;
}

