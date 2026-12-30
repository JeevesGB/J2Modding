// FUN_0058ab10 at 0058ab10

void __fastcall FUN_0058ab10(undefined4 *param_1)

{
  int *this;
  
  *param_1 = jet::Network::public_interface::INode::vftable;
  if (*(int *)param_1[0x39] != -1) {
    Ordinal_4(*(int *)param_1[0x39]);
    *(undefined4 *)param_1[0x39] = 0xffffffff;
  }
  if (*(int *)(param_1[0x39] + 4) != -1) {
    Ordinal_4(*(int *)(param_1[0x39] + 4));
    *(undefined4 *)(param_1[0x39] + 4) = 0xffffffff;
  }
  if (*(int *)(param_1[0x39] + 8) != -1) {
    Ordinal_4(*(int *)(param_1[0x39] + 8));
    *(undefined4 *)(param_1[0x39] + 8) = 0xffffffff;
  }
  FUN_0056e3b0(*(int *)(param_1[0x39] + 0xc));
  FUN_0057ded0();
  if (param_1[0x39] != 0) {
    FUN_0056e3b0(param_1[0x39]);
  }
  if (param_1[0x32] != 0) {
    FUN_0056e3b0(param_1[0x32]);
  }
  this = param_1 + 0x2f;
  if (param_1[0x30] != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    param_1[0x30] = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
  }
  if (param_1[0x2b] != 0) {
    FUN_0056e3b0(param_1[0x2b]);
  }
  if (param_1[0x27] != 0) {
    FUN_0056e3b0(param_1[0x27]);
  }
  if (param_1[0x23] != 0) {
    FUN_0056e3b0(param_1[0x23]);
  }
  if (param_1[0x20] != 0) {
    FUN_0056e3b0(param_1[0x20]);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

