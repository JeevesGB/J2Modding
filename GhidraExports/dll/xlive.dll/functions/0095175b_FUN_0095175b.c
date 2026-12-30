// FUN_0095175b at 0095175b

void FUN_0095175b(void)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  int *local_1c;
  IID local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = CoInitialize((LPVOID)0x0);
  if ((uVar1 == 0) || (uVar1 == 1)) {
    DAT_00ab7c4c = 1;
  }
  else {
    DAT_00ab7c4c = 0;
  }
  if ((int)(-(uint)(uVar1 != 0x80010106) & uVar1) < 0) goto LAB_00951863;
  local_18.Data2 = 0x6587;
  local_18.Data3 = 0x4f23;
  local_18.Data1 = 0x529a9e6b;
  local_18.Data4[0] = 0xab;
  local_18.Data4[1] = 0x9e;
  local_18.Data4[2] = 0x9c;
  local_18.Data4[3] = '}';
  local_18.Data4[4] = 'h';
  local_18.Data4[5] = '>';
  local_18.Data4[6] = '<';
  local_18.Data4[7] = 'P';
  HVar2 = CoCreateInstance(&local_18,(LPUNKNOWN)0x0,1,(IID *)&DAT_0045b8b0,&DAT_00ab7c40);
  if (-1 < HVar2) {
    iVar3 = FUN_00936e15(0x18);
    if (iVar3 == 0) {
      DAT_00ab7c48 = 0;
    }
    else {
      DAT_00ab7c48 = FUN_0095092d();
    }
    if (DAT_00ab7c48 != 0) {
      local_1c = (int *)0x0;
      iVar3 = (**(code **)*DAT_00ab7c40)(DAT_00ab7c40,&DAT_0045b548,&local_1c);
      if (iVar3 < 0) goto LAB_0095185e;
      HVar2 = (**(code **)(*local_1c + 0xc))(local_1c,&DAT_0045b570,DAT_00ab7c48,&DAT_00ab7c44);
      (**(code **)(*local_1c + 8))(local_1c);
    }
    if (-1 < HVar2) goto LAB_00951863;
  }
LAB_0095185e:
  FUN_0094cb70();
LAB_00951863:
  FUN_0045228a();
  return;
}

